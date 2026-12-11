#include <iostream>
#include <cstdlib>
#include <mpi.h>

int main(int argc, char* argv[]) {

    MPI_Init(&argc, &argv);

    int rank;
    int size;

    MPI_Comm_rank(MPI_COMM_WORLD, &rank);
    MPI_Comm_size(MPI_COMM_WORLD, &size);

    long long N = 0;

    if (rank == 0) {
        N = 10000000;
        if (argc > 1) N = atoll(argv[1]);   // optional bigger N for Part 8
    }

    // Part 5: share N with all processes
    MPI_Bcast(&N, 1, MPI_LONG_LONG, 0, MPI_COMM_WORLD);

    MPI_Barrier(MPI_COMM_WORLD);
    double start_time = MPI_Wtime();

    // Each process gets its own range
    long long start = rank * N / size + 1;
    long long end = (rank + 1) * N / size;

    // Local sum with a loop
    long long local_sum = 0;
    for (long long i = start; i <= end; i++) {
        local_sum += i;
    }

    // Part 6: combine local sums on process 0
    long long total_sum = 0;
    MPI_Reduce(&local_sum, &total_sum, 1, MPI_LONG_LONG, MPI_SUM, 0, MPI_COMM_WORLD);

    double finish_time = MPI_Wtime();
    double elapsed = finish_time - start_time;

    std::cout << "Process " << rank
              << ": start = " << start
              << ", end = " << end
              << ", local sum = " << local_sum
              << std::endl;

    if (rank == 0) {
        long long expected = N * (N + 1) / 2;
        std::cout << "Total sum = " << total_sum << std::endl;
        std::cout << "Formula N(N+1)/2 = " << expected << std::endl;
        std::cout << (total_sum == expected ? "Result is CORRECT" : "Result is WRONG") << std::endl;
        std::cout << "Elapsed time = " << elapsed << " s" << std::endl;
    }

    MPI_Finalize();

    return 0;
}
