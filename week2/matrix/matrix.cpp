#include <iostream>
using namespace std;

int main() {
    int n = 3;
    int a[10][10] = { // n * n
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    // Afisarea matricei: doua for-uri, unul pe linii (i), unul pe coloane (j)
    cout << "Matricea:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    // Diagonala principala: i == j
    cout << "Diagonala principala: ";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) cout << a[i][j] << " ";
        }
    }
    cout << endl;

    // Diagonala secundara: i + j == n - 1
    cout << "Diagonala secundara: ";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i + j == n - 1) cout << a[i][j] << " ";
        }
    }
    cout << endl;

    // Deasupra diagonalei principale: i < j
    cout << "Deasupra diagonalei principale: ";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i < j) cout << a[i][j] << " ";
        }
    }
    cout << endl;

    // Sub diagonala principala: i > j
    cout << "Sub diagonala principala: ";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i > j) cout << a[i][j] << " ";
        }
    }
    cout << endl;

    return 0;
}
