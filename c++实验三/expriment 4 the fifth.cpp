#include <stdio.h>
#include <string.h>

int indexOf(const char s1[], const char s2[]) {
    int len1 = strlen(s1);
    int len2 = strlen(s2);

    
    if (len1 > len2) {
        return -1;
    }

    
    for (int i = 0; i <= len2 - len1; i++) {
        int match = 1;
        for (int j = 0; j < len1; j++) {
            if (s2[i + j] != s1[j]) {
                match = 0;
                break;
            }
        }
        if (match) {
            return i; 
        }
    
    return -1; 
}

int main() {
    char s1[100], s2[100];

    
    printf("Enter the first string: ");
    scanf("%s", s1);
    printf("Enter the second string: ");
    getchar(); 
    fgets(s2, 100, stdin);
    s2[strcspn(s2, "\n")] = '\0'; 
    int idx = indexOf(s1, s2);
    printf("indexOf(\"%s\", \"%s\") is %d\n", s1, s2, idx);

    return 0;
}
