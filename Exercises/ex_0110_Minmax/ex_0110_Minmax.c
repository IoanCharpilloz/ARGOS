// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0110_Minmax.h"

// Function definitions
void ex_0110_Minmax(int a, int b, int c, int *min, int *max)
{
    int current_max = a;
    int current_min = a;

    if (b < current_min)
    {
        current_min = b;
    }
    if (c < current_min)
    {
        current_min = c;
    }

    if (b > current_max)
    {
        current_max = b;
    }
    if (c > current_max)
    {
        current_max = c;
    }

    *min = current_min;
    *max = current_max;
}
// TODO: implement ex_0110_Minmax
