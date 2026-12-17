# Sorting Algorithms & Big O
 
Implementations of four sorting algorithms in C, with the time complexity of each one. This is a Holberton School project done in pairs.
 
## Learning Objectives
 
- Explain at least four different sorting algorithms
- Understand Big O notation and evaluate the time complexity of an algorithm
- Select the best sorting algorithm for a given input
- Understand what a stable sorting algorithm is
 
## Algorithms
 
| Algorithm | Best | Average | Worst | Stable |
|---|---|---|---|---|
| Bubble sort | O(n) | O(n^2) | O(n^2) | Yes |
| Insertion sort | O(n) | O(n^2) | O(n^2) | Yes |
| Selection sort | O(n^2) | O(n^2) | O(n^2) | No |
| Quick sort | O(nlog(n)) | O(nlog(n)) | O(n^2) | No |
 
- **Bubble sort**: compares neighbours and swaps them when they are in the wrong order.
- **Insertion sort**: moves each element back until it reaches its place in the sorted part. Here it sorts a doubly linked list by swapping the nodes themselves.
- **Selection sort**: finds the smallest remaining element and swaps it into the first unsorted position.
- **Quick sort**: partitions the array around a pivot, then sorts each side recursively.
 
## Files
 
| File | Description |
|---|---|
| `sort.h` | Data structure and function prototypes |
| `print_array.c` | Prints an array of integers (provided) |
| `print_list.c` | Prints a doubly linked list (provided) |
| `0-bubble_sort.c`, `0-O` | Bubble sort and its time complexity |
| `1-insertion_sort_list.c`, `1-O` | Insertion sort and its time complexity |
| `2-selection_sort.c`, `2-O` | Selection sort and its time complexity |
| `3-quick_sort.c`, `3-O` | Quick sort and its time complexity |
 
Each `O` file lists the best, average and worst cases, one per line.
 
## Requirements
 
- Ubuntu 20.04 LTS
- `gcc` with `-Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style
- No global variables
- No more than 5 functions per file
 
## Usage
 
Compile a sorting function with a `main` file of your own and the matching print function:
 
```bash
gcc -Wall -Wextra -Werror -pedantic -std=gnu89 0-bubble_sort.c 0-main.c print_array.c -o bubble
./bubble
```

```bash
gcc -Wall -Wextra -Werror -pedantic -std=gnu89 -I. test/main.c 2-selection_sort.c print_array.c -o selection
```

The array or list is printed after each swap:
 
```
19, 48, 99, 71, 13, 52, 96, 73, 86, 7

7, 48, 99, 71, 13, 52, 96, 73, 86, 19
7, 13, 99, 71, 48, 52, 96, 73, 86, 19
7, 13, 19, 71, 48, 52, 96, 73, 86, 99
7, 13, 19, 48, 71, 52, 96, 73, 86, 99
7, 13, 19, 48, 52, 71, 96, 73, 86, 99
7, 13, 19, 48, 52, 71, 73, 96, 86, 99
7, 13, 19, 48, 52, 71, 73, 86, 96, 99
...
7, 13, 19, 48, 52, 71, 73, 86, 96, 99
```
 
## Authors
Albaraa Azibi. Rana Alhewaity.