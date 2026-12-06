### Dynamic array library

A simple dynamic array library made as an experiment after lurking through @antirez's [sds](https://github.com/antirez/sds)

Example usage:
```c
#include "skarr.h"
#include <stdio.h>

int main(void) {
    double* arr = skarr_create((void*)0, sizeof(double), 100);
    for (int i=0; i<100; i++) skarr_push(&arr, (double)i);
    for (int i=0; i<100; i++) printf("arr[%d]: %f\n", i, arr[i]);
    skarr_clear(&arr);
    for (int i=0; i<100; i++) skarr_push(&arr, (double)i*2);
    for (int i=0; i<100; i++) printf("arr[%d]: %f\n", i, arr[i]);
    skarr_free(&arr);
    return 0;
}
```

API, all taking a pointer to the array variable:

- `skarr_create(dst, size, n)` creates an array of `size`-byte elements with room for `n` of them (4 when `n` is 0).
- `skarr_push(arr, value)` appends a value, growing the array when needed.
- `skarr_pop(arr)` removes and returns the last element.
- `skarr_size(arr)` returns the number of elements.
- `skarr_capacity(arr)` returns the allocated bytes.
- `skarr_clear(arr)` removes all elements, keeps the memory and zeroes it.
- `skarr_erase(arr)` removes all elements and leaves the memory untouched.
- `skarr_reset(arr)` removes all elements and frees the allocated memory.
- `skarr_free(arr)` frees the whole array.

Run the tests with `make check`.
