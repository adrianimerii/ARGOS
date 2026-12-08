// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0197_AllocFreeSafe.h"

// Function definitions
// TODO: implement ex_0197_AllocFreeSafe
int main(void){
    int x = 4;
    int **array = malloc(sizeof(x));
    
    if (array < 0 ) {
        array == NULL;
        return EXIT_FAILURE;
    }
    


}
