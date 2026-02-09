#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[200];
    int i, count = 0, len;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);  // read full sentence including spaces
 
    len = strlen(str);

    for (i = 0; i < len; i++) {
        char ch = tolower(str[i]);  // convert to lowercase
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
    }

    printf("Number of vowels: %d\n", count);

    return 0;
}