#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define LINE_SIZE 10000   // big enough for most lines
#define WORD_SIZE 1000    // big enough for most words

int main(void) {
    char line[LINE_SIZE];

    // read the input line by line
    while (fgets(line, sizeof(line), stdin)) {
        char *word = strtok(line, " \t\n");  // split line into words

        while (word != NULL) {
            printf("%s\n", word);  // print each word on its own line
            word = strtok(NULL, " \t\n");  // get next word
        }
    }

    return EXIT_SUCCESS;
}

