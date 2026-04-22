#ifndef HASH_MANAGEMENT_H
#define HASH_MANAGEMENT_H

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define INIT_VALUE 883271512543901ULL
#define MULTIPLY_VALUE 11235813213455891442ULL // fibonacci (1,1,2,3,5......)


uint64_t hashing(char *word);
void addHistogram(int *histogram, int size, uint64_t hash);
void printHistogram(int *histogram, int size); // console print


#endif