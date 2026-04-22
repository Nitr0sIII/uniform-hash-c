#include "../include/hashManagement.h"

int main(int argc, char const *argv[]) {

  int size = atoi(argv[1]);
  int *histogram = calloc(size, sizeof(int));
  FILE *myFile = fopen("./data/frenchWordsList.txt", "r");
  char buffer[255];

  while (fgets(buffer, sizeof(buffer), myFile) != NULL) {
    addHistogram(histogram, size, hashing(buffer));
  }

  printHistogram(histogram, size);

  free(histogram);
  fclose(myFile);
  return 0;
}
