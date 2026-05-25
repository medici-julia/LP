#include <stdio.h>
#include <string.h>
#include <ctype.h>

int ehPalindromo(const char *str) {
    int i = 0;
    int j = strlen(str) - 1;

    while (i < j) {
        if (!isalnum((unsigned char)str[i])) {
            i++;
            continue;
        }
        if (!isalnum((unsigned char)str[j])) {
            j--;
            continue;
        }
        if (tolower((unsigned char)str[i]) != tolower((unsigned char)str[j])) {
            return 0; 
        }
        i++;
        j--;
    }
    return 1;
}