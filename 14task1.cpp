//Task 1:Convert an Array into a Heap
#include <iostream>
using namespace std;
// Heapify the subtree according to user's choice
void heapify(int arr[], int n, int i, bool isMin)
{
    while (true)
    {
        int selected = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n)
        {
            if ((isMin && arr[left] < arr[selected]) ||
                (!isMin && arr[left] > arr[selected]))
            {
                selected = left;
            }
        }

        if (right < n)
        {
            if ((isMin && arr[right] < arr[selected]) ||
                (!isMin && arr[right] > arr[selected]))
            {
                selected = right;
            }
        }

        // Stop if heap property is satisfied
        if (selected == i)
            break;

        // Swap manually
        int temp = arr[i];
        arr[i] = arr[selected];
        arr[selected] = temp;

        i = selected;
    }
}

// Build heap starting from the last non-leaf node
void buildHeap(int arr[], int n, bool isMin)
{
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        heapify(arr, n, i, isMin);
    }
}

// Display array elements
void display(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    int n, choice;

    cout << "Enter size of array: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid array size." << endl;
        return 0;
    }

    int* arr = new int[n];

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "\n1. Min Heap" << endl;
    cout << "2. Max Heap" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice != 1 && choice != 2)
    {
        cout << "Invalid choice." << endl;
        delete[] arr;
        return 0;
    }

    cout << "\nOriginal Array: ";
    display(arr, n);

    bool isMin = (choice == 1);

    buildHeap(arr, n, isMin);

    if (isMin)
        cout << "Min Heap: ";
    else
        cout << "Max Heap: ";

    display(arr, n);

    delete[] arr;

    return 0;
}
