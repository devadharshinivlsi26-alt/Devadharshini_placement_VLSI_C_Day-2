#include <stdio.h>

int main() {
    int age, price;
    char category;

    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter ticket category (P for Premium, N for Normal): ");
    scanf(" %c", &category);

    if (age < 5) {
        price = 0;
    } else if (age >= 5 && age <= 12) {
        price = 50;
    } else if (age >= 13 && age <= 59) {
        price = 100;
    } else {
        price = 60;
    }

    if (category == 'P' || category == 'p') {
        price += 50;
    }

    printf("Ticket Price = %d\n", price);

    return 0;
}
