#include <stdlib.h>
#include <stdio.h>
#include "matriz.h"

#ifndef MATRIZ_C
#define MATRIZ_C

Matrix* matrixGenerate(int rows, int cols){
    Matrix* m = malloc(sizeof(Matrix));
    m->rows = rows;
    m->col = cols;

    m->data = malloc(rows * sizeof(double**));

    for(int r = 0; r < rows; ++r){
        m->data[r] = malloc(cols * sizeof(double*));
        for(int c = 0; c < cols; c++){
          // m->data[r][c] = r == c ? 1 : 0;
          m->data[r][c] = 0;
        }
    }

    return m;
}

Matrix *matrixGenerateAndSet(int rows, int cols, double** data) {
    Matrix* m = matrixGenerate(rows, cols);
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            matrixSet(m,r,c,data[r][c]);
        }
    }
    return m;
}

Matrix *matrixGetProduct(Matrix*matrixA, Matrix* matrixB) {
    // C_ij sum_k (A_ik B_kj)
    // C_ij = row i col j

    if (matrixA->col != matrixB->rows) {
        return NULL;
    }

    Matrix *result = matrixGenerate(matrixA->rows, matrixB->col);

    for (int i = 0; i < matrixA->rows; i++) {
      for (int j = 0; j < matrixB->col; j++) {
            result->data[i][j] = 0;
            for (int k = 0; k < matrixA->col; k++) {
                result->data[i][j] += matrixA->data[i][k] * matrixB->data[k][j];
            }
        }
    }

    return result;
}

void matrixFree(Matrix* matrix){
    for(int r = 0; r < matrix->rows; ++r){
        free(matrix->data[r]);
    }
    free(matrix->data);
    free(matrix);
}

void matrixPrint(Matrix* m){
    for (int r = 0; r < m -> rows; r++) {
        printf("[ ");
        for(int c = 0; c < m -> col; c++){
            printf("%.4lf ", m->data[r][c]);
        }
        printf("]\n");
    }
}

void matrixAdd(Matrix *matrix, Matrix *value) {
    for (int r = 0; r < matrix -> rows; r++) {
        for(int c = 0; c < matrix -> col; c++){
            matrixSet(matrix, r, c, matrix->data[r][c] + value->data[r][c]);
        }
    }
}

int matrixCheckInbounds(Matrix* m, int row, int col){
    return row >= 0 && col >= 0 && row < m->rows && col < m->col;
}

void matrixSet(Matrix* m, int row, int col, double value){
    m->data[row][col] = value;
}

double matrixGet(Matrix* m, int row, int col){
    return m->data[row][col];
}

#endif