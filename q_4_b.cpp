#include <iostream>
using namespace std;

int main() {
    int n1, m1, n2, m2;
    cout << "Enter rows for first matrix: ";
    cin >> n1;
    cout << "Enter columns for first matrix: ";
    cin >> m1;

    int arr1[n1][m1];
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < m1; j++) {
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> arr1[i][j];
        }
    }

    cout << "Enter rows for second matrix: ";
    cin >> n2;
    cout << "Enter columns for second matrix: ";
    cin >> m2;

    if (m1 != n2) {
        cout << "Invalid multiplication. Columns of first != rows of second.";
        return 0;
    }

    int arr2[n2][m2];
    for (int i = 0; i < n2; i++) {
        for (int j = 0; j < m2; j++) {
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> arr2[i][j];
        }
    }

    int arr3[n1][m2] = {0};
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < m2; j++) {
            for (int k = 0; k < n2; k++) {
                arr3[i][j] += arr1[i][k] * arr2[k][j];
            }
        }
    }

    cout << "Resultant matrix: \n";
    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < m2; j++) {
            cout << arr3[i][j] << "\t";
        }
        cout << "\n";
    }
    return 0;
}
