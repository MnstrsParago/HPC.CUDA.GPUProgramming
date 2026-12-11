# HPC.MPI.DistributedProgramming

Explored distributed-memory parallel programming using MPI in C++.

## What I Did

- Ran several MPI processes and identified them by rank (1, 2 and 4 processes)
- Gave each process different work based on its rank
- Sent data from one process to another with `MPI_Send` and `MPI_Recv`
- Shared a value from process 0 with all processes using `MPI_Bcast`
- Split the sum 1 + 2 + ... + N across processes and combined it with `MPI_Reduce`
- Split an array across processes with `MPI_Scatter` and collected it back with `MPI_Gather`
- Measured execution time with `MPI_Wtime` and calculated speedup

## Results

### Parallel Sum (N = 10,000,000)

Total sum = 50,000,005,000,000 for 1, 2 and 4 processes, matching N(N+1)/2.

### Scatter / Gather

Input `{10, 20, 30, 40}` became `{10, 40, 90, 160}` (each value multiplied by rank + 1).

### Speedup (N = 2,000,000,000, median of 3 runs)

| Processes | Time (seconds) | Speedup |
|---|---|---|
| 1 | 0.743 | 1.00 |
| 2 | 0.380 | 1.96 |
| 4 | 0.195 | 3.81 |

## Files

| File | Description |
|---|---|
| `hello_mpi.cpp` | Process ranks and size |
| `rank_work.cpp` | Different work for each rank |
| `send_receive.cpp` | Point-to-point communication |
| `broadcast.cpp` | Broadcast from process 0 |
| `parallel_sum.cpp` | Parallel sum, reduction and timing |
| `scatter_gather.cpp` | Scatter and gather |

## How to Run

    mpic++ -O2 hello_mpi.cpp -o hello_mpi
    mpirun -np 4 ./hello_mpi

## Key Takeaways

- MPI processes do not share memory, so all data exchange is done with messages
- Collective operations (broadcast, reduce, scatter, gather) are simpler than many send/receive calls
- Speedup was close to ideal because the sum needs very little communication
- Speedup is still a bit below ideal because of process startup and communication overhead

## Tools

- C++
- Open MPI 5.0
- WSL (Ubuntu) + VS Code
- GCC 15.2
