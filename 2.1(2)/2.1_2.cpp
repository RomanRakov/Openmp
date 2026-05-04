#include <iostream>
#include <omp.h>
#include <windows.h>
#include <cstdlib>

int main() {
    omp_set_dynamic(1);

    //Переменная окружения 
    std::cout << "\n";

#pragma omp parallel
    {
#pragma omp critical
        std::cout << "  ID: " << omp_get_thread_num()
            << " | Total: " << omp_get_num_threads() << "\n";
    }

    //Функция
    std::cout << "\n";
    omp_set_num_threads(18);

#pragma omp parallel
    {
#pragma omp critical
        std::cout << "  ID: " << omp_get_thread_num()
            << " | Total: " << omp_get_num_threads() << "\n";
        Sleep(1000);

    }

    //Опция
    std::cout << "\n";
#pragma omp parallel num_threads(6)
    {
#pragma omp critical
        std::cout << "  ID: " << omp_get_thread_num()
            << " | Total: " << omp_get_num_threads() << "\n";
    }

    return 0;
}