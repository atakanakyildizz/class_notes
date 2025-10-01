//
// Created by Atakan Akyıldız on 01/10/25.
//
#include <stdio.h>
#include <string.h>
#include <ctype.h>


int main() {
    char sentence[200];
    char words[100][50];
    int counts[100] = {0};
    int wordCount = 0;

    fgets(sentence, sizeof(sentence), stdin);

    for (int i = 0; sentence[i]; i++) {
        if (ispunct((unsigned char)sentence[i])) {
            sentence[i] = ' ';
        } else {
            sentence[i] = tolower((unsigned char)sentence[i]);
        }
    }

    char *token = strtok(sentence, " \t\n");
    while (token != NULL) {
        int found = 0;
        for (int i = 0; i < wordCount; i++) {
            if (strcmp(words[i], token) == 0) {
                counts[i]++;
                found = 1;
                break;
            }
        }
        if (!found && wordCount < 100) {
            strcpy(words[wordCount], token);
            counts[wordCount] = 1;
            wordCount++;
        }
        token = strtok(NULL, " \t\n");
    }

    printf("%d distinct words:\n", wordCount);
    for (int i = 0; i < wordCount; i++) {
        printf("%s (%d)\n", words[i], counts[i]);
    }

    return 0;
}
