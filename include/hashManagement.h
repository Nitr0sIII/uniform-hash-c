#ifndef HASH_MANAGEMENT_H
#define HASH_MANAGEMENT_H

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define INIT_VALUE 883271512543901ULL
#define MULTIPLY_FIBONACCI_VALUE 11235813213455891442ULL // fibonacci (1,1,2,3,5......)
#define ADD_EULER_VALUE 2718281828459045235ULL           // euler e constant 2.718281828459045235
#define ADD_PI_VALUE 3141592653589793238ULL              // pi 3141592653589793238
#define MULTIPLY_SQRT_2_VALUE 1414213562373095048ULL     // sqrt(2) 1414213562373095048

uint64_t hashing(char *word);
void addHistogram(int *histogram, int size, uint64_t hash);
void printHistogram(int *histogram, int size);

#endif