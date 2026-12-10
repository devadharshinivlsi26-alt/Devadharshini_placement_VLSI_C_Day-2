#include <stdio.h>

int main() {
    int choice;
    double value;

    printf("1. Kilometres to Metres\n");
    printf("2. Metres to Centimetres\n");
    printf("3. Kilograms to Grams\n");
    printf("4. Rupees to Paise\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter value: ");
    scanf("%lf", &value);

    switch (choice) {
        case 1:
            printf("%.2lf km = %.2lf m\n", value, value * 1000);
            break;
        case 2:
            printf("%.2lf m = %.2lf cm\n", value, value * 100);
            break;
        case 3:
            printf("%.2lf kg = %.2lf g\n", value, value * 1000);
            break;
        case 4:
            printf("%.2lf Rupees = %.2lf Paise\n", value, value * 100);
            break;
        default:
            printf("Invalid choice\n");
    }

    return 0;
}
