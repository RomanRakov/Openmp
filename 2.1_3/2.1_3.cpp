#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <omp.h>
#include <cstdlib>
#include <climits>


int get_thread_limit_compat() {
    const char* env = std::getenv("OMP_THREAD_LIMIT");
    return env ? std::atoi(env) : INT_MAX;
}

int main() {
    std::cout << "Before parallel\n";
    std::cout << "omp_get_thread_limit() = " << get_thread_limit_compat() << "\n";
    std::cout << "omp_get_num_procs()    = " << omp_get_num_procs() << "\n\n";

    
#pragma omp parallel num_threads(6)
    {
#pragma omp single
        {
            std::cout << "After parallel\n";
            std::cout << "omp_get_thread_limit() = " << get_thread_limit_compat() << "\n";
            std::cout << "omp_get_num_procs()    = " << omp_get_num_procs() << "\n";
        }
    }
    return 0;
}