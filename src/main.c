#include "static/random_word_generator.h"
#include "stdio.h"

int main()
{
    char *a = get_randoms_word();
    printf("Hello world %s random word!\n", a);
}
