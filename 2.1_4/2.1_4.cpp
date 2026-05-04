#include <iostream>
#include <windows.h>
#include <omp.h>

int main() {
    int qty = 5;
    int delay_ms = 200;

    double t_start = omp_get_wtime();
    for (int i = 0; i < qty; ++i) {
        Sleep(delay_ms);
    }
    double t_seq = omp_get_wtime() - t_start;

    t_start = omp_get_wtime();
#pragma omp parallel for
    for (int i = 0; i < qty; ++i) {
        Sleep(delay_ms);
    }
    double t_par = omp_get_wtime() - t_start;

    std::cout << "Default: " << t_seq << " sec.\n";
    std::cout << "Parallel:     " << t_par << " sec.\n";
    std::cout << "Difference:       " << t_seq / t_par << "x\n\n";

    return 0;
}