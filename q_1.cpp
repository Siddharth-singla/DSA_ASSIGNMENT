#include <iostream>
using namespace std;

void create(int arr[], int &n) {
    cout << "Enter the size of array: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Enter element " << i+1 << ": ";
        cin >> arr[i];
    }
}

void display(int arr[], int &n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << "\t";
    }
    cout << endl;
}

void insert(int arr[], int &n) {
    int x, pos;
    cout << "Enter the element to insert: ";
    cin >> x;
    cout << "Enter the position to insert: ";
    cin >> pos;
    for (int i = n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos - 1] = x;
    n++;
    cout << "Element inserted.\n";
}

void removeElement(int arr[], int &n) {
    int x, pos = -1;
    cout << "Enter the element to delete: ";
    cin >> x;
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            pos = i;
            break;
        }
    }
    if (pos == -1) {
        cout << "Element not found.\n";
        return;
    }
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;
    cout << "Element removed.\n";
}

void search(int arr[], int &n) {
    int x;
    cout << "Enter the element to search: ";
    cin >> x;
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            cout << "Found at position " << i + 1 << endl;
            found = true;
        }
    }
    if (!found) {
        cout << "Element doesn't exist.\n";
    }
}

int main() {
    int arr[100], n = 0;
    int choice;
    do {
        cout << "\nChoose an operation:\n";
        cout << "1. CREATE\n";
        cout << "2. DISPLAY\n";
        cout << "3. INSERT\n";
        cout << "4. DELETE\n";
        cout << "5. SEARCH\n";
        cout << "6. EXIT\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1: create(arr, n); break;
            case 2: display(arr, n); break;
            case 3: insert(arr, n); break;
            case 4: removeElement(arr, n); break;
            case 5: search(arr, n); break;
            case 6: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 6);

    return 0;
}
