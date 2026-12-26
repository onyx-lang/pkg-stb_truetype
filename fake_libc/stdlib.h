#pragma once
#include <stddef.h>

void *malloc(size_t size);
void *realloc(void *ptr, size_t size);
void free(void *ptr);

static inline int abs(int value) {
    return value < 0 ? -value : value;
}
void qsort(void *base, size_t count, size_t size, int (*compare)(const void *, const void *));
