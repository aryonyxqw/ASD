#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "UKR");
    const int m = 7;
    const int n = 3;
    double A[m][n];

    cout << "Введiть елементи матрицi (стовпчики за незменшенням):" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> A[i][j];
        }
    }
    cout << endl;
    
    cout << "Початкова матриця:" << endl;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    cout << "Результати пошуку:" << endl;
    for (int j = 0; j < n; j++) {
        int left = 0;
        int right = m - 1;
        int middle;
        bool found = false;

        while (left <= right && !found) {
            middle = (left + right) / 2;
            if (A[middle][j] >= 0 && A[middle][j] <= 5) {
                found = true;
            }
            else if (A[middle][j] < 0) {
                left = middle + 1;
            }
            else {
                right = middle - 1;
            }
        }
        if (found) {
            cout << "Стовпець " << j + 1 << ": знайдено " << A[middle][j] << " (рядок " << middle + 1 << ", стовпець " << j + 1 << ")" << endl;
        }
        else {
            cout << "Стовпець " << j + 1 << ": елементiв з дiапазону [0; 5] немає" << endl;
        }
    }
    return 0;
}
