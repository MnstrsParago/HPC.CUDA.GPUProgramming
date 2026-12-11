# High Performance Computing

**Course:** High Performance Computing (HPC), Astana IT University
**Student:** Abdanur Ayazbek, BDA-2406

Labs from the course, from memory access on one CPU core to MPI, MapReduce, PGAS and GPU programming.

| Lab | Folder | Topic |
|---|---|---|
| 2 | [HPC.CacheLocality.MatrixAccess](HPC.CacheLocality.MatrixAccess) | Row-wise vs column-wise access to a 4000x4000 matrix in C++, cache locality, PCAM design |
| 3 | [HPC.MonteCarlo.ParallelPiApproximation](HPC.MonteCarlo.ParallelPiApproximation) | Monte Carlo approximation of pi, convergence and a simulated 4-processor split |
| 4 | [HPC.OpenMP.ParallelProgramming](HPC.OpenMP.ParallelProgramming) | Shared memory with OpenMP: parallel loops, reduction, race conditions, scheduling |
| 5 | [HPC.MPI.DistributedProgramming](HPC.MPI.DistributedProgramming) | Distributed memory with MPI: ranks, send and receive, broadcast, reduce, scatter and gather, speedup |
| 6 | [HPC.MapReduce.WordCountAndInvertedIndex](HPC.MapReduce.WordCountAndInvertedIndex) | MapReduce simulated with Python and Unix pipes: word count, combiner, partitioning, inverted index |
| 7 | [HPC.UPC.PGASProgramming](HPC.UPC.PGASProgramming) | PGAS model in Berkeley UPC: shared arrays, affinity, upc_forall, barriers |
| 8 | [HPC.CUDA.GPUProgramming](HPC.CUDA.GPUProgramming) | CUDA on a Tesla T4: kernels, blocks and threads, block size timing, CPU vs GPU |

**Tech:** C++, OpenMP, MPI, Python, Berkeley UPC, CUDA
