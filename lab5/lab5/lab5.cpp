#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

const int N = 8;

void printMatrix(int A[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (i + j == N - 1) cout << "\033[32m" << A[i][j] << "\033[0m ";
            else cout << A[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

void sortDiagonal(int A[N][N]) {
    int limit = N - 1;
    while (limit > 0) {
        int lastSwap = 0;
        for (int i = 0; i < limit; i++) {
            if (A[i][N - 1 - i] > A[i + 1][N - 2 - i]) {
                swap(A[i][N - 1 - i], A[i + 1][N - 2 - i]);
                lastSwap = i;
            }
        }
        limit = lastSwap;
    }
}

int main() {
    setlocale(LC_ALL, "UKR");
    srand(time(0));
    int A[N][N];

    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            A[i][j] = (i + j == N - 1) ? (i + 1) : rand() % 9;

    cout << "1. Вже вiдсортована (до -> пiсля):" << endl;
    printMatrix(A);
    sortDiagonal(A);
    printMatrix(A);

    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            A[i][j] = rand() % 50 + 1;

    cout << "2. Випадковi числа (до -> пiсля):" << endl;
    printMatrix(A);
    sortDiagonal(A);
    printMatrix(A);

    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            A[i][j] = (i + j == N - 1) ? (N - i) : rand() % 9;

    cout << "3. Обернено вiдсортована (до -> пiсля):" << endl;
    printMatrix(A);
    sortDiagonal(A);
    printMatrix(A);

    return 0;
}