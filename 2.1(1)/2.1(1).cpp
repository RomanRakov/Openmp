#include <iostream>
#include <omp.h>

int main() {
    std::cout << "Before omp_get_max_threads() = " << omp_get_max_threads() << "\n\n";

    omp_set_num_threads(4);
    std::cout << "After omp_get_max_threads() = " << omp_get_max_threads() << "\n\n";

    std::cout << "Parallel\n";
#pragma omp parallel
    {
        int tid = omp_get_thread_num();
        int nthreads = omp_get_num_threads();
        std::cout << "Potok " << tid << " from " << nthreads
            << ": Hello, World!\n";
    }
    std::cout << "omp_get_max_threads() = " << omp_get_num_threads() << "\n\n";

#pragma omp parallel num_threads(6)
    {
        int tid = omp_get_thread_num();
        int nthreads = omp_get_num_threads();
        std::cout << "Potok" << tid << " from " << nthreads
            << ": Hello, World!\n";
    }
    std::cout << "omp_get_max_threads() = " << omp_get_max_threads() << "\n";

    return 0;
}