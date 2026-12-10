#include <stdio.h>

int main() {
    int units;
    float rate, bill;

    printf("Enter units: ");
    scanf("%d", &units);

    if (units <= 100) {
        rate = 1.50;
    } else if (units <= 200) {
        rate = 2.50;
    } else if (units <= 300) {
        rate = 4.00;
    } else {
        rate = 5.00;
    }

    bill = units * rate;
    printf("Bill Amount = %.2f\n", bill);

    return 0;
}
