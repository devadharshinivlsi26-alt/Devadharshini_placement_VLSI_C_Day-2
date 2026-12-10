#include <stdio.h>

int main() {
    int a, b, c;
    printf("Enter three angles of the triangle: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > 0 && b > 0 && c > 0 && (a + b + c == 180)) {
        printf("Valid Triangle - ");
        if (a == b && b == c) {
            printf("Equilateral\n");
        } else if (a == b || b == c || a == c) {
            printf("Isosceles\n");
        } else {
            printf("Scalene\n");
        }
    } else {
        printf("Invalid Triangle\n");
    }

    return 0;
}
