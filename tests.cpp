#define UNIT_TESTING
#include "main.cpp"
#include <gtest/gtest.h>

TEST(MatrixTests, HasZeroInRowWorks) {
    int row1[] = {1, 2, 0, 4};
    int row2[] = {5, 6, 7, 8};

    EXPECT_TRUE(hasZeroInRow(row1, 4));
    EXPECT_FALSE(hasZeroInRow(row2, 4));
}

TEST(MatrixTests, CountRowsWithZeroWorks) {
    const int k = 4, n = 3;
    int data[k][n] = {
        {1, 0, 3},
        {4, 5, 6},
        {7, 8, 0},
        {9, 10, 11}
    };
    int* matrix[k];
    for (int i = 0; i < k; i++) matrix[i] = data[i];

    EXPECT_EQ(countRowsWithZero(matrix, k, n), 2);
}

TEST(MatrixTests, LongestSeriesInColumnWorks) {
    const int k = 5, n = 3;
    int data[k][n] = {
        {1, 5, 2},
        {2, 5, 3},
        {3, 5, 3},
        {4, 7, 3},
        {5, 7, 4}
    };
    int* matrix[k];
    for (int i = 0; i < k; i++) matrix[i] = data[i];

    EXPECT_EQ(longestSeriesInColumn(matrix, k, 1), 3);
    EXPECT_EQ(longestSeriesInColumn(matrix, k, 2), 3);
}

TEST(MatrixTests, FindColumnWithLongestSeriesWorks) {
    const int k = 5, n = 3;
    int data[k][n] = {
        {1, 5, 2},
        {2, 5, 2},
        {3, 5, 2},
        {4, 7, 2},
        {5, 7, 2}
    };
    int* matrix[k];
    for (int i = 0; i < k; i++) matrix[i] = data[i];

    int columnIndex = 0;
    findColumnWithLongestSeries(matrix, k, n, columnIndex);
    EXPECT_EQ(columnIndex, 2);
}
