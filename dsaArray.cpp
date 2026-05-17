#include<iostream>
using namespace std;

void insertion(int* arr, int size) {
    cout << "Enter array elements: ";
    for (int i = 0; i < size; i++) {
        cin >> *(arr + i);
    }
}

void traversal(int* arr, int size) {
    cout << "Array elements: ";
    for (int i = 0; i < size; i++) {
        cout << *(arr + i) << " ";
    }
    cout << endl;
}

void updating(int* arr, int size) {
    int a;
    cout << "Enter the number to add to each element: ";
    cin >> a;
    for (int i = 0; i < size; i++) {
        *(arr + i) += a;
    }
    cout << "Updated array: ";
    traversal(arr, size);
}

void searching(int* arr, int size) {
    int a;
    bool found = false;
    cout << "Enter the number to search: ";
    cin >> a;
    for (int i = 0; i < size; i++) {
        if (*(arr + i) == a) {
            cout << "Number found at index " << i << endl;
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Number not found." << endl;
    }
}

void deleting(int* arr, int& size) {
    int pos;
    cout << "Enter the index to delete: ";
    cin >> pos;
    if (pos < 0 || pos >= size) {
        cout << "Invalid index!" << endl;
        return;
    }
    for (int i = pos; i < size - 1; i++) {
        *(arr + i) = *(arr + i + 1);
    }
    size--;
    cout << "Array after deletion: ";
    traversal(arr, size);
}

void insertAtPosition(int* arr, int& size) {
    int pos, val;
    cout << "Enter position to insert (0 to " << size << "): ";
    cin >> pos;
    if (pos < 0 || pos > size) {
        cout << "Invalid position!" << endl;
        return;
    }
    cout << "Enter value to insert: ";
    cin >> val;
    for (int i = size; i > pos; i--) {
        *(arr + i) = *(arr + i - 1);
    }
    *(arr + pos) = val;
    size++;
    cout << "Array after insertion: ";
    traversal(arr, size);
}

void mergeArrays(int* arr1, int size1, int* arr2, int size2, int* merged, int& mergedSize) {
    for (int i = 0; i < size1; i++) {
        *(merged + i) = *(arr1 + i);
    }
    for (int i = 0; i < size2; i++) {
        *(merged + size1 + i) = *(arr2 + i);
    }
    mergedSize = size1 + size2;
    cout << "Merged array: ";
    traversal(merged, mergedSize);
}

void sortArray(int* arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (*(arr + i) > *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
    cout << "Sorted array: ";
    traversal(arr, size);
}

int main() {
    int arr[100], arr2[100], merged[200];
    int size = 0, size2 = 0, mergedSize = 0;
    int choice;

    do {
        cout << "\n--- ARRAY OPERATIONS ---\n";
        cout << "1. Insertion\n";
        cout << "2. Deletion\n";
        cout << "3. Updating\n";
        cout << "4. Traversal\n";
        cout << "5. Searching\n";
        cout << "6. Insert at Position\n";
        cout << "7. Merge Arrays\n";
        cout << "8. Sort Array\n";
        cout << "9. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter number of elements: ";
                cin >> size;
                insertion(arr, size);
                break;
            case 2:
                deleting(arr, size);
                break;
            case 3:
                updating(arr, size);
                break;
            case 4:
                traversal(arr, size);
                break;
            case 5:
                searching(arr, size);
                break;
            case 6:
                insertAtPosition(arr, size);
                break;
            case 7:
                cout << "Enter size of second array: ";
                cin >> size2;
                insertion(arr2, size2);
                mergeArrays(arr, size, arr2, size2, merged, mergedSize);
                break;
            case 8:
                sortArray(arr, size);
                break;
            case 9:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice.\n";
        }
    } while (choice != 9);

    return 0;
}

