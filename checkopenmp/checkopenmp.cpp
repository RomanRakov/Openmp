#include <stdio.h>
#include <omp.h>

int main()
{
#ifdef _OPENMP
    printf("OpenMP is SUPPORTED!\n");
    printf("OpenMP Version: %d\n", _OPENMP);

    
#endif

    return 0;
}