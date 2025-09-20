#include <stdio.h>

int main () {

    #pragma omp parallel for
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 4; j++)
            printf("%d %d\n",i,j);
}