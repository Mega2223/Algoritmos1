#include <stdio.h>

#include "matriz.h"

int main(void) {

    Matrix *matrix = matrixGenerate(4, 4);

    Matrix *matA = matrixGenerate(4, 1);

    for (int i = 0; i < 4; ++i) {
      matrixSet(matrix, i, i, (3-i+1)*4);
      matrixSet(matA,i,0,((double) i+1)*2);
    }

    matrixPrint(matA); printf("\n");
    matrixPrint(matrix);

    matrixPrint(matrixGetProduct(matrix,matA));

    matrixFree(matrix);
    matrixFree(matA);

    return 0;
}
