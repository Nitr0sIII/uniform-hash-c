#include "../include/hashManagement.h"

int main(int argc, char const *argv[]) {
  if (argc < 2) {
    return 0;
  }

  int size = atoi(argv[1]);
  if (size <= 0)
    return 0;

  int *histogram = calloc(size, sizeof(int));
  char buffer[255];

  while (fgets(buffer, sizeof(buffer), stdin) != NULL) {
    buffer[strcspn(buffer, "\r\n")] = 0;

    uint64_t h = hashing(buffer);
    addHistogram(histogram, size, h);
  }

  printHistogram(histogram, size);

  free(histogram);
  return 0;
}
