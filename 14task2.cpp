
// Task 2 - Sort a 2D Array Based on a Given Row

#include <iostream>
using namespace std;

// Display the complete 2D array
void display(int** arr, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }
}

// Swap all elements of two columns
void swapColumns(int** arr, int rows, int c1, int c2)
{
    for (int i = 0; i < rows; i++)
    {
        int temp = arr[i][c1];
        arr[i][c1] = arr[i][c2];
        arr[i][c2] = temp;
    }
}

// Sort columns based on the selected row
void sortColumns(int** arr, int rows, int cols,
                 int selectedRow, bool ascending)
{
    for (int i = 0; i < cols - 1; i++)
    {
        bool swapped = false;

        for (int j = 0; j < cols - i - 1; j++)
        {
            bool condition;

            if (ascending)
            {
                condition =
                    arr[selectedRow][j] >
                    arr[selectedRow][j + 1];
            }
            else
            {
                condition =
                    arr[selectedRow][j] <
                    arr[selectedRow][j + 1];
            }

            if (condition)
            {
                swapColumns(arr, rows, j, j + 1);
                swapped = true;
            }
        }

        // Stop if columns are already sorted
        if (!swapped)
            break;
    }
}

int main()
{
    int rows, cols, selectedRow, choice;

    cout << "Enter number of rows: ";
    cin >> rows;

    cout << "Enter number of columns: ";
    cin >> cols;

    if (rows <= 0 || cols <= 0)
    {
        cout << "Invalid dimensions." << endl;
        return 0;
    }

    // Dynamically allocate the 2D array
    int** arr = new int*[rows];

    for (int i = 0; i < rows; i++)
    {
        arr[i] = new int[cols];
    }

    cout << "Enter matrix elements:" << endl;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cin >> arr[i][j];
        }
    }

    cout << "\nOriginal Matrix:" << endl;
    display(arr, rows, cols);

    cout << "\nEnter row index (0 to "
         << rows - 1 << "): ";
    cin >> selectedRow;

    cout << "1. Ascending Order" << endl;
    cout << "2. Descending Order" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    if (selectedRow < 0 || selectedRow >= rows ||
        (choice != 1 && choice != 2))
    {
        cout << "Invalid row index or choice." << endl;

        for (int i = 0; i < rows; i++)
            delete[] arr[i];

        delete[] arr;

        return 0;
    }

    bool ascending = (choice == 1);

    sortColumns(arr, rows, cols, selectedRow, ascending);

    cout << "\nSorted Matrix:" << endl;
    display(arr, rows, cols);

    // Release dynamically allocated memory
    for (int i = 0; i < rows; i++)
    {
        delete[] arr[i];
    }

    delete[] arr;

    return 0;
}
