#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(void) {
    double lines, words, chars;
    char filename[256];  
    int result;

    while ((result = scanf("%lf %lf %lf %255s", &lines, &words, &chars, filename)) >= 3) {
        if (lines <= 0 || words <= 0) {
            fprintf(stderr, "Error: invalid numbers\n");
            return EXIT_FAILURE;
        }

        double averageWordLength = chars / words;
        double averageLineLength = (chars - lines) / lines;

        printf("Average word length: %.1f\n", averageWordLength);
        printf("Average line length: %.1f\n", averageLineLength);
    }

    if (result != EOF && result < 3) {
        fprintf(stderr, "Bad value\n");
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
