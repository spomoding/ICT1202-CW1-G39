#include<stdio.h>

#define PRICE_6KGS 55000
#define PRICE_12kgs 110000
#define PRICE_45KGS 400000
#define FEE_NEAR 0
#define FEE_MIDDLE 3000
#define FEE_FAR 7000
#define NEAR_LIMIT 3
#define MIDDLE_LIMIT 10
#define MAX_DISTANCE 30

int main(void)
{
int size, distance, price = 0, fee = 0, total = 0;

printf("=== GAS REFILL ORDER ===\n");
printf("Cylinder size (6, 12 or 45): ");
if (scanf ("%d", &size) != 1 || getchar() != '\n' || (size != 6 && size != 12 && size !=45)){
  printf("Rejected: Invalid cylinder size.\n");
return 1;

}
printf("Distance in whole km (0-30): ");
if (scanf("%d", &distance)  != 1 || getchar() != '\n' || distance < 0 || distance > MAX_DISTANCE) {
   printf("Rejected: Distance must be 0 to 30km.\n");
return 1;

}
return 0;

}
