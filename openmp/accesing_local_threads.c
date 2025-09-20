#include <stdio.h>
#include <omp.h>

int main () {

    int num = omp_get_max_threads();
    int aux[num];

    int i = 1;

    #pragma omp parallel firstprivate(i) num_threads(num)
    {
        int j = omp_get_thread_num();
        i += j;
        aux[j] = i;
    }

    for (int k = 0; k<num; k++){
        printf("%d\n",aux[k]);
    }
}