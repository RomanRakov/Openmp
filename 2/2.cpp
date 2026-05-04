#include <iostream>
#include <omp.h>

int main(int argc, char* argv[])
{
    std::cout << "Starting Program!" << std::endl << std::endl;

#pragma omp parallel
    {
        int id = omp_get_thread_num();
        std::cout << "Hello OpenMP>_< from thread " << id << std::endl;
    }

    std::cout << std::endl << "Finished!" << std::endl;
    return 0;
}