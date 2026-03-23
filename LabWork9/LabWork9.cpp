#include <iostream>
using namespace std; 


int main() {
    int n, m;
    cout << "Vvedi kilkist riadkiv i stovpciv: ";
    cin >> n >> m;

    int a[100][100];

    cout << "Vvedi elementy masyvu:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> a[i][j];

    int k, p;
    cout << "Vvedi riadok i stovpec: ";
    cin >> k >> p;

    int b[100][100];
    int bi = 0, bj;

    for (int i = 0; i < n; i++) {
        if (i == k) continue; 

        bj = 0;
        for (int j = 0; j < m; j++) {
            if (j == p) continue;

            b[bi][bj] = a[i][j];
            bj++;
        }
        bi++;
    }

   
    int c[10000];
    int size = 0;

    for (int i = 0; i < bi; i++) {
        for (int j = 0; j < m - 1; j++) {
            if (b[i][j] % 2 != 0) {
                c[size++] = b[i][j];
            }
        }
    }

    cout << "Neparni elementy:\n";
    for (int i = 0; i < size; i++) {
        cout << c[i] << " ";
    }
}