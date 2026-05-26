#include <iostream>

using namespace std;

void tapsiriq_piramida() {
    int n = 5;
    for (int i = 1; i <= n; i++) {
        for (int space = 0; space < (10 - i * 2); space++) {
            cout << " ";
        }

        if (i % 2 != 0) {
            char ch = 'A';
            for (int j = 0; j < i; j++) {
                cout << ch << " ";
                ch++;
            }
        }
        else {
            for (int j = 1; j <= i; j++) {
                cout << j << " ";
            }
        }
        cout << endl;
    }
    cout << endl;
}

void tapsiriq_sahmat(int sahmat[8][8]) {
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            if ((i + j) % 2 == 0) {
                sahmat[i][j] = 1;
            }
            else {
                sahmat[i][j] = 0;
            }
        }
    }
}

void tapsiriq_img_matrisleri(int mat1[4][5], int mat2[6][6]) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 5; j++) {
            if (j % 2 == 0) {
                mat1[i][j] = 1;
            }
            else {
                mat1[i][j] = 0;
            }
        }
    }

    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {
            if (i % 2 == 0) {
                mat2[i][j] = 1;
            }
            else {
                mat2[i][j] = 0;
            }
        }
    }
}

void tapsiriq_diaqonal_pattern(char pattern[11][11], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (i == j || i + j == size - 1) {
                pattern[i][j] = 'X';
            }
            else if (i < j && i + j < size - 1) {
                pattern[i][j] = '0';
            }
            else if (i < j && i + j > size - 1) {
                pattern[i][j] = '1';
            }
            else if (i > j && i + j > size - 1) {
                pattern[i][j] = '2';
            }
            else {
                pattern[i][j] = '3';
            }
        }
    }
}

int main() {
    tapsiriq_piramida();

    int sahmat[8][8];
    tapsiriq_sahmat(sahmat);
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            cout << sahmat[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    int mat1[4][5];
    int mat2[6][6];
    tapsiriq_img_matrisleri(mat1, mat2);

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 5; j++) {
            cout << mat1[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {
            cout << mat2[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    const int size = 11;
    char pattern[size][size];
    tapsiriq_diaqonal_pattern(pattern, size);

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            cout << pattern[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    return 0;
}   