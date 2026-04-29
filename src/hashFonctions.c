#include "../include/hashManagement.h"

uint64_t hashing(char *word) {
  if (word == NULL) {
    return 0;
  }

  uint64_t hash = INIT_VALUE;

  while (*word != '\0') {
    hash += (uint64_t)(*word);
    hash += ADD_EULER_VALUE;
    hash *= MULTIPLY_FIBONACCI_VALUE;
    hash += ADD_PI_VALUE;
    hash *= MULTIPLY_SQRT_2_VALUE;
    hash = (hash << 21) | (hash >> 43);

    word++;
  }

  return hash;
}

void addHistogram(int *histogram, int size, uint64_t hash) {
  if (histogram == NULL) {
    return;
  }

  int index = hash % size;
  histogram[index]++;
}

void printHistogram(int *histogram, int size) {
  if (histogram == NULL) {
    return;
  }

  printf("\nHistogram\n");
  for (int i = 0; i < size; i++) {
    printf("Cell [%d] : %d words\n", i, histogram[i]);
  }
}