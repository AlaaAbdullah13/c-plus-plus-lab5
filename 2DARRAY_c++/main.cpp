#include <iostream>

using namespace std;

const int ROWS = 3; 
const int COLS = 3; 

void displayMatrix(const int matrix[ROWS][COLS], const string& title) {
    cout << "\n--- " << title << " ---\n";
    for (int i = 0; i < ROWS; ++i) {
        cout << "| ";
        for (int j = 0; j < COLS; ++j) {
            cout << matrix[i][j] << "\t";
        }
        cout << "|\n";
    }
    cout << "---------------------\n";
}


void addMatrices(const int A[ROWS][COLS], const int B[ROWS][COLS], int C[ROWS][COLS]) {
    for (int i = 0; i < ROWS; ++i) {
        for (int j = 0; j < COLS; ++j) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}

int main() {
    int matrixA[ROWS][COLS] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int matrixB[ROWS][COLS] = {
        {9, 8, 7},
        {6, 5, 4},
        {3, 2, 1}
    };

    int resultMatrix[ROWS][COLS];

    cout << "Starting matrix addition process...\n";
    
    displayMatrix(matrixA, "Matrix A");
    displayMatrix(matrixB, "Matrix B");

    addMatrices(matrixA, matrixB, resultMatrix);

    displayMatrix(resultMatrix, "Result Matrix (A + B)");

    return 0;
}