#include "mpi.h"
#include<stdio.h>

int main (int argc, char *argv[]){
    // Initialize MPI
    MPI_Init(NULL, NULL);

    // Get number of processes
    int numP;
    MPI_Comm_size(MPI_COMM_WORLD, &numP);

    // Get rank of process
    int myId;
    MPI_Comm_rank(MPI_COMM_WORLD, &myId);

    // Every process prints Hello
    printf("Process %d of %d: Hello World!\n",myId,numP);

    MPI_Finalize();
}