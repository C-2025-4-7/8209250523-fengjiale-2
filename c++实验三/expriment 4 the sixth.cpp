#include <stdio.h>
#include <string.h>
#include <ctype.h>

void count(const char s[], int counts[]) {
    int len = strlen(s);
    for (int i = 0; i < 26; i++) {
        counts[i] = 0;
    }
    for (int i = 0; i < len; i++) {
        if (isalpha(s[i])) { //
            char lower = tolower(s[i]); 
            counts[lower - 'a']++; 
        }
    }
}

int main() {
    char s[100];
    int counts[26];
    printf("Enter a string: ");
    fgets(s, 100, stdin);
    s[strcspn(s, "\n")] = '\0'; 
    count(s, counts);
    for (int i = 0; i < 26; i++) {
        if (counts[i] > 0) {
            printf("%c: %d times\n", 'a' + i, counts[i]);
        }
    }

    return 0;
}
