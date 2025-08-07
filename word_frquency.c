#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define MAX_WORDS 100
#define MAX_LEN  50

int main() {
    char para[1000], word[MAX_WORDS][MAX_LEN];
    int freq[MAX_WORDS] = {0}, i = 0, count = 0;
    printf("Enter a paragraph:\n");
    fgets(para, 1000, stdin);

    char *token = strtok(para, " ,.-\n");
    while(token) {
        // Lowercase
        for(int k = 0; token[k]; k++) token[k] = tolower(token[k]);
        int found = 0;
        for(int j = 0; j < count; j++) {
            if(strcmp(word[j], token) == 0) {
                freq[j]++;
                found = 1; break;
            }
        }
        if(!found) {
            strcpy(word[count], token);
            freq[count++] = 1;
        }
        token = strtok(NULL, " ,.-\n");
    }

    printf("Word frequencies:\n");
    for(i = 0; i < count; i++) printf("%s: %d\n", word[i], freq[i]);
    return 0;
}
