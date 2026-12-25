#include <stdio.h>

/*
    Sandra
    Code 3
    Role: Print the gas refill slip
*/

void printRefillSlip(char name[], int size, int distance, int gasPrice, int deliveryFee, int total);

int main()
{
    char name[50];
    int size;
    int distance;
    int gasPrice;
    int deliveryFee;
    int total;

    printf("Enter customer name: ");
    scanf("%s", name);

    size = 12;
    distance = 5;
    gasPrice = 70000;
    deliveryFee = 3000;
    total = gasPrice + deliveryFee;

    printRefillSlip(name, size, distance, gasPrice, deliveryFee, total);

    return 0;
}

void printRefillSlip(char name[], int size, int distance, int gasPrice, int deliveryFee, int total)
{
    printf("\n");
    printf("====================================\n");
    printf("        GAS REFILL SLIP\n");
    printf("====================================\n");
    printf("Customer Name : %s\n", name);
    printf("Gas Size      : %d kg\n", size);
    printf("Distance      : %d km\n", distance);
    printf("------------------------------------\n");
    printf("Gas Price     : UGX %d\n", gasPrice);
    printf("Delivery Fee  : UGX %d\n", deliveryFee);
    printf("Total         : UGX %d\n", total);
    printf("====================================\n");
    printf("   Thank you! Come back again\n");
    printf("====================================\n");
}