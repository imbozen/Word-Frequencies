# Word Frequency Optimizer (C)

## Overview
This project compares two implementations of a word frequency counter written in C:

- **Baseline Version**: Uses a linked list to store and count words (inefficient).
- **Optimized Version**: Uses a hash table to improve lookup performance.

The goal is to demonstrate how data structure choice and memory access patterns affect performance.

---

## Files
- `baseline.c` → Linked list implementation
- `optimized.c` → Hash table implementation
- `test.txt` → Input file for benchmarking

---

## Compilation Instructions

Compile both programs using:

```bash
gcc -Wall baseline.c -o baseline
gcc -Wall optimized.c -o optimized