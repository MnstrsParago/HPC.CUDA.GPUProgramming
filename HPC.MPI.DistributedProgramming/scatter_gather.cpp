#include <iostream>
#include <mpi.h>

int main(int argc, char* argv[]) {

    MPI_Init(&argc, &argv);

    int rank;
    int size;

    MPI_Comm_rank(MPI_COMM_WORLD, &rank);
    MPI_Comm_size(MPI_COMM_WORLD, &size);

    if (size != 4) {
        if (rank == 0)
            std::cout << "Run this program with exactly 4 processes." << std::endl;
        MPI_Finalize();
        return 1;
    }

    int A[4] = {10, 20, 30, 40};   // used only on process 0
    int local_value;

    // Give one element to each process
    MPI_Scatter(A, 1, MPI_INT, &local_value, 1, MPI_INT, 0, MPI_COMM_WORLD);

    std::cout << "Process " << rank << " received " << local_value << std::endl;

    local_value = local_value * (rank + 1);

    std::cout << "Process " << rank << " computed " << local_value << std::endl;

    // Collect results back on process 0
    int result[4];
    MPI_Gather(&local_value, 1, MPI_INT, result, 1, MPI_INT, 0, MPI_COMM_WORLD);

    if (rank == 0) {
        std::cout << "Final array on process 0: {";
        for (int i = 0; i < 4; i++) {
            std::cout << result[i] << (i < 3 ? ", " : "");
        }
        std::cout << "}" << std::endl;
    }

    MPI_Finalize();

    return 0;
}
