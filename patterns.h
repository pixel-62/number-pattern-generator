#ifndef PATTERNS_H
#define PATTERNS_H
#include <stdio.h>
#define PATTERN_COUNT 10
const char *get_pattern_name(int choice);
int generate_pattern(FILE *out, int choice, int rows);
#endif
