#include <stdio.h>

int main() {
    int exp;
    float salary;

    printf("Enter years of experience: ");
    scanf("%d", &exp);
    printf("Enter basic salary: ");
    scanf("%f", &salary);

    if (exp > 5 && salary > 25000) {
        printf("Eligible for Special Bonus\n");
    }

    return 0;
}
