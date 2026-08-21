#include <stdio.h>
int main()
{
    int ch, qty;
    float bill = 0;

    do
    {
        printf("\n\n~~~~~~ TAJ HOTEL CHENNAI ~~~~~~");
        printf("\n1) GILLI BRIYANI - Rs.230");
        printf("\n2) CHICKEN BRIYANI - Rs.200");
        printf("\n3) CURD RICE - Rs.220");
        printf("\n4) MUSHROOM BRIYANI - Rs.150");
        printf("\n5) EXIT");

        printf("\n\nEnter your choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                printf("Enter the quantity: ");
                scanf("%d", &qty);
                bill += qty * 230;
                printf("Current Bill: %.2f", bill);
                break;

            case 2:
                printf("Enter the quantity: ");
                scanf("%d", &qty);
                bill += qty * 200;
                printf("Current Bill: %.2f", bill);
                break;

            case 3:
                printf("Enter the quantity: ");
                scanf("%d", &qty);
                bill += qty * 220;
                printf("Current Bill: %.2f", bill);
                break;

            case 4:
                printf("Enter the quantity: ");
                scanf("%d", &qty);
                bill += qty * 150;
                printf("Current Bill: %.2f", bill);
                break;

            case 5:
                printf("\nFinal Bill: %.2f", bill);
                printf("\n****** COME AGAIN ******");
                break;

            default:
                printf("\nInvalid input!");
        }

    } while(ch != 5);

    return 0;
}