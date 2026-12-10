#include <stdio.h>

int main() {
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        // (a) Vowel or Consonant
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            printf("%c is a Vowel\n", ch);
        } else {
            printf("%c is a Consonant\n", ch);
        }

        // (b) Uppercase or Lowercase
        if (ch >= 'A' && ch <= 'Z') {
            printf("%c is an Uppercase letter\n", ch);
        } else {
            printf("%c is a Lowercase letter\n", ch);
        }
    } else {
        printf("Not an alphabet\n");
    }

    return 0;
}
