#include <iostream>
using namespace std;

int main() {
    int n, m;
    cout << "Enter rows: ";
    cin >> n;
    cout << "Enter columns: ";
    cin >> m;

    int arr[n][m];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> arr[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        int sumr = 0;
        for (int j = 0; j < m; j++) {
            sumr += arr[i][j];
        }
        cout << "Sum of row " << i << " : " << sumr << "\n";
    }

    for (int i = 0; i < m; i++) {
        int sumc = 0;
        for (int j = 0; j < n; j++) {
            sumc += arr[j][i];
        }
        cout << "Sum of column " << i << " : " << sumc << "\n";
    }
    return 0;
}
