#include <iostream>
using namespace std;

// --- 1. Перевіряє, чи є нуль у рядку (ітераційно)
bool hasZeroInRow(int* row, int n) {
    for (int j = 0; j < n; j++) {
        if (row[j] == 0) return true;
    }
    return false;
}

// --- 2. Рахує кількість рядків, що містять нуль (ітераційно)
int countRowsWithZero(int** matrix, int k, int n) {
    int count = 0;
    for (int i = 0; i < k; i++) {
        if (hasZeroInRow(matrix[i], n)) {
            count++;
        }
    }
    return count;
}

// --- 3. Шукає довжину найдовшої серії в одному стовпці (ітераційно)
int longestSeriesInColumn(int** matrix, int k, int col) {
    if (k == 0) return 0;
    
    int maxSeries = 1;
    int currSeries = 1;
    
    for (int i = 1; i < k; i++) {
        if (matrix[i][col] == matrix[i - 1][col]) {
            currSeries++;
            if (currSeries > maxSeries) {
                maxSeries = currSeries;
            }
        } else {
            currSeries = 1;
        }
    }
    
    return maxSeries;
}

// --- 4. Знаходить номер стовпця з найдовшою серією (ітераційно)
void findColumnWithLongestSeries(int** matrix, int k, int n, int& columnIndex) {
    columnIndex = 0;
    int maxSeries = longestSeriesInColumn(matrix, k, 0);
    
    for (int j = 1; j < n; j++) {
        int series = longestSeriesInColumn(matrix, k, j);
        if (series > maxSeries) {
            maxSeries = series;
            columnIndex = j;
        }
    }
}

// --- Звільнення пам'яті для двовимірного масиву ---
void freeMatrix(int** matrix, int k) {
    for (int i = 0; i < k; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

#ifndef UNIT_TESTING
int main() {
    int k, n;
    cout << "Введіть кількість рядків k: ";
    cin >> k;
    cout << "Введіть кількість стовпців n: ";
    cin >> n;

    // Динамічне виділення пам'яті
    int** matrix = new int*[k];
    for (int i = 0; i < k; ++i)
        matrix[i] = new int[n];

    cout << "Введіть елементи матриці (" << k << "x" << n << "):\n";
    for (int i = 0; i < k; ++i)
        for (int j = 0; j < n; ++j)
            cin >> matrix[i][j];

    // 1. Кількість рядків з нулем
    int rowsWithZero = countRowsWithZero(matrix, k, n);
    cout << "Кількість рядків, що містять хоча б один нуль: " << rowsWithZero << endl;

    // 2. Номер стовпця з найдовшою серією
    int columnIndex = 0;
    findColumnWithLongestSeries(matrix, k, n, columnIndex);
    cout << "Номер стовпця з найдовшою серією однакових елементів: " << columnIndex + 1 << endl;

    freeMatrix(matrix, k);
    return 0;
}
#endif
