# Word Frequency Optimization in C

## Overview
This project demonstrates systems-level optimization by comparing two implementations of a word frequency counter:

- **Baseline Implementation**: Uses a linked list (linear search)
- **Optimized Implementation**: Uses a hash table (constant-time average lookup)

The goal is to analyze how data structure choice and memory access patterns impact performance at both the software and hardware levels.

## Files
- `baseline.c` – Linked list implementation
- `optimized.c` – Hash table implementation (production-ready)
- `test.txt` – Input file used for benchmarking


## Compilation

### Standard Compilation
```bash
gcc -Wall baseline.c -o baseline
gcc -Wall optimized.c -o optimized