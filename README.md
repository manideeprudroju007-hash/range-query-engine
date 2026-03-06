# Range Query Engine:

This project implements and benchmarks several classical data structures used for efficient range query processing on large arrays. The goal is to study time–space trade-offs between different approaches through empirical benchmarking.

Range queries are widely used in databases, search engines, scientific computing, and real-time analytics where large datasets require fast query processing.

---

## Implemented Data Structures

**Segment Tree**
Supports range maximum queries and point updates in O(log n) time.

**Fenwick Tree (Binary Indexed Tree)**
Efficient for prefix sums and range sum queries in O(log n) time with low memory usage.

**Sparse Table**
Preprocessing-based structure for static range minimum queries with O(1) query time and O(n log n) preprocessing.

---

## Benchmark Setup

Benchmark compares runtime performance of these structures using randomized queries.

Configuration used:

- Array size: 100000 elements
- Number of queries: 100000
- Random range queries generated
- Execution time measured using C++ chrono library

Each data structure is evaluated using the same query workload.

---

## Example Benchmark Output:

- Segment Tree Time: 0.021 seconds
- Fenwick Tree Time: 0.015 seconds
- Sparse Table Time: 0.003 seconds

These results illustrate the difference between dynamic structures (Segment Tree, Fenwick Tree) and static preprocessing methods (Sparse Table).

---

## Project Structure:

    RangeQueryEngine/
    ├── benchmark.cpp
    ├── segment_tree.cpp
    ├── fenwick_tree.cpp
    ├── sparse_table.cpp
    └── README.md

---

## Applications:

- Database query optimization
- Search engines
- Competitive programming
- Scientific data analysis
- Real-time analytics systems

---

## Future Improvements:

- Support additional queries (min, gcd, sum, etc.)
- Run benchmarks on larger datasets (10⁶+ elements)
- Visualize performance scaling
- Implement advanced structures like Wavelet Trees or Range Trees

---

## Language:

Implementation written in **C++** using the **Standard Template Library (STL)**.

---

## Example Benchmark Results (machine-dependent):

n        Segment Tree     Fenwick Tree    Sparse Table
10^4     0.030894 s       0.002045 s      <0.001 s
10^5     0.039039 s       0.001986 s      <0.001 s
10^6     0.040995 s       0.003129 s      <0.001 s

---

## How to Run

Compile benchmark:

g++ -O2 benchmarks/benchmark.cpp -o benchmark

Run:

./benchmark