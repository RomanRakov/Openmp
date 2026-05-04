#include <stdio.h>
#include <omp.h>

int main(int argc, char* argv[])
{
    printf("Starting Program!\n\n");

#pragma omp parallel 
    {
        int id = omp_get_thread_num();
        printf("Hello OpenMP>_< from thread %d\n", id);
    }

    printf("\nFinished!\n");
    return 0;
}