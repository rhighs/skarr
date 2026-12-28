#include <assert.h>

#include "../skarr.h"

int main(void) {
    double* arr = skarr_create((void*)0, sizeof(double), 100);
    for (int i = 0; i < 100; i++) skarr_push(&arr, (double)i);
    assert(skarr_size(&arr) == 100);
    for (int i = 0; i < 100; i++) assert(arr[i] == (double)i);

    skarr_clear(&arr);
    assert(skarr_size(&arr) == 0);
    for (int i = 0; i < 100; i++) skarr_push(&arr, (double)i * 2);
    for (int i = 0; i < 100; i++) assert(arr[i] == (double)i * 2);

    assert(skarr_pop(&arr) == 198.0);
    assert(skarr_size(&arr) == 99);

    skarr_erase(&arr);
    assert(skarr_size(&arr) == 0);

    skarr_push(&arr, 1.0);
    skarr_reset(&arr);
    assert(skarr_size(&arr) == 0);
    assert(skarr_capacity(&arr) == 0);
    for (int i = 0; i < 1000; i++) skarr_push(&arr, (double)i);
    assert(skarr_size(&arr) == 1000);
    for (int i = 0; i < 1000; i++) assert(arr[i] == (double)i);

    skarr_free(&arr);
    return 0;
}
