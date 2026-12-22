# C++ Programming Projects

Three standalone BME506 programming exercises completed at Toronto Metropolitan University (Fall 2026), showcasing numerical modeling, memory access and object-oriented design.

| Project | Skills |
| --- | --- |
| [Bacterial growth simulation](bacterial-growth/) | Exponential growth model, arrays, formatted output, interactive and command-line inputs |
| [Pointer algorithms](pointer-algorithms/) | Pointer arithmetic, in-place bubble sort, command-line parsing |
| [Shape management](shape-management/) | Inheritance, dynamic polymorphism, virtual destructors, STL vector, dynamic memory management |

## Build and run

Use GCC with C++17. The growth simulation uses a GNU variable-length-array extension for its multi-population mode, so compile it as GNU C++17.

```sh
cd bacterial-growth
g++ -std=gnu++17 -Wall -Wextra Lab2.cpp -o growth
./growth 0.2 100
```

```sh
cd pointer-algorithms
g++ -std=c++17 -Wall -Wextra Lab3.cpp -o pointers
./pointers part2 10 4 2 8 6 1 5 9 3 7
```

```sh
cd shape-management
g++ -std=c++17 -Wall -Wextra *.cpp -o shapes
./shapes
```

## Design notes

- The growth model computes N(t) = N0 exp(kt) for hours 0–10.
- The pointer exercise demonstrates in-place sorting and pointer-based array mutation rather than optimized production algorithms.
- The geometry application stores derived shape objects through base-class pointers and invokes the appropriate virtual print function. It supports adding, displaying and removing objects.

The original coursework is preserved, with a minor signed/unsigned loop-index cleanup in the shape list implementation. All three compile with GCC.
