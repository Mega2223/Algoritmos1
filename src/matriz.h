#include <stdlib.h>

#ifndef MATRIZ_H
#define MATRIZ_H

typedef struct Matrix{
    size_t rows, col;
    double** data;
} Matrix;

Matrix *matrixGenerate(int rows, int cols);

Matrix *matrixGenerateAndSet(int rows, int cols, double** data);

void matrixFree(Matrix* matrix);

void matrixMultiplyByScalar(Matrix* matrix, double scalar);

void matrixAdd(Matrix* matrix, Matrix* value);

void matrixPrint(Matrix* matrix);

void matrixSet(Matrix* m, int row, int col, double value);

double matrixGet(Matrix* m, int row, int col);

Matrix* matrixGetTranspose(Matrix* matrix);

Matrix* matrixGetCopy(Matrix* matrix);

Matrix* matrixGetProduct(Matrix* matrixA, Matrix* matrixB);

#endif