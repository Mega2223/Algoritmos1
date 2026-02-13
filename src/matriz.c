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
            m->data[r][c] = r == c ? 1 : 0;
        }
    }

    return m;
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