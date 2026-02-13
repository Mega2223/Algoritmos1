#include <stdio.h>

#include "matriz.h"

int main(void) {   
    
    Matrix* matrix = matrixGenerate(4,4);

    matrixPrint(matrix);

    matrixFree(matrix);

    return 0;
}
