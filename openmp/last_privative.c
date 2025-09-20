#include <stdio.h>

int main () {
    int i;

    #pragma omp parallel for lastprivate(i) num_threads(16)
    for (int j = 0; j < 16; j++)
        i = j;

    printf("%d\n",i);

}