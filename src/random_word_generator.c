#include "static/random_word_generator.h"
#include "stdlib.h"
#include "time.h"

char *get_randoms_word() {
  char *words[] = {"a", "b", "c", "d", "e", "f", "g"};
  srand(time((time_t *)NULL));
  int a = rand();
  size_t word_count = sizeof(words) / sizeof(words[0]);
  return words[(unsigned)a % word_count];
}
