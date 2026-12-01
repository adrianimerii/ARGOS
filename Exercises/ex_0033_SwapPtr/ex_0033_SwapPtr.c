// Author: HE-Arc

// Standard includes
#include <stdio.h>
#include <string.h>

// Local includes
#include "ex_0033_SwapPtr.h"

// Function definitions
// TODO: implement ex_0033_SwapPtr
void exchange(int *a, int *b){
    int TempValue = *a;
    *a = *b ;
    *b = TempValue;
}

int main(void){
    int x = 3;
    int y = 8;
    exchange(&x, &y);
    printf("x = %d y = %d\n", x, y);
    return 0;
}
