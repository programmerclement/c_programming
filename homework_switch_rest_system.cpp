#include <stdio.h>

int main() {
    int choice, qty;
    float price = 0, subtotal, vat, total;

    printf("=================================\n");
    printf("      RESTAURANT MENU SYSTEM\n");
    printf("=================================\n");
    printf("1. Burger       - 5000\n");
    printf("2. Pizza        - 8000\n");
    printf("3. Sandwich     - 4000\n");
    printf("4. Chips        - 3000\n");
    printf("5. Chicken      - 7000\n");
    printf("6. Rice         - 2500\n");
    printf("7. Juice        - 2000\n");
    printf("8. Soda         - 1500\n");
    printf("9. Coffee       - 1000\n");
    printf("10. Ice Cream   - 3500\n");
    printf("=================================\n");

    printf("Choose an item (1-10): ");
    scanf("%d", &choice);

    printf("Enter quantity: ");
    scanf("%d", &qty);

    switch(choice) {
        case 1:
            price = 5000;
            break;
        case 2:
            price = 8000;
            break;
        case 3:
            price = 4000;
            break;
        case 4:
            price = 3000;
            break;
        case 5:
            price = 7000;
            break;
        case 6:
            price = 2500;
            break;
        case 7:
            price = 2000;
            break;
        case 8:
            price = 1500;
            break;
        case 9:
            price = 1000;
            break;
        case 10:
            price = 3500;
            break;
        default:
            printf("Invalid Choice!\n");
            return 0;
    }

    subtotal = price * qty;
    vat = subtotal * 0.18;
    total = subtotal + vat;

    printf("\n===== BILL =====\n");
    printf("Subtotal : %.2f\n", subtotal);
    printf("VAT (18%%): %.2f\n", vat);
    printf("Total    : %.2f\n", total);

    return 0;
}
