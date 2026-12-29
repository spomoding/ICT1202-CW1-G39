/* ===== Coder1: NABASIRYE SOLOME Start screen, input and checking =====*/
#include<stdio.h>

#define PRICE_6KGS 55000
#define PRICE_12KGS 110000
#define PRICE_45KGS 400000
#define FEE_NEAR 0
#define FEE_MIDDLE 3000
#define FEE_FAR 7000
#define NEAR_LIMIT 3
#define MIDDLE_LIMIT 10
#define MAX_DISTANCE 30

int main(void)
{
int cylinder_size, distance;
int refill_price = 0, delivery_fee = 0, total_charge = 0;

printf("ICT 1202 CW1:Gas refill calculator\n");
printf("Client: Landlord billing tenants on gas services -Group 39\n");

printf("Enter Cylinder size in kg (6, 12 or 45): ");
if(scanf ("%d", &cylinder_size) != 1 || getchar() != '\n' ||
(cylinder_size !=6 &&cylinder_size !=12 &&cylinder_size !=45)) {
printf("REJECTED: Cylinder size code must be 6, 12 or 45. No slip is printed\n");
return 1;
}

printf("Enter distance(km):");
if(scanf("%d", &distance) !=1 || getchar() != '\n' ||
  distance < 0 || distance > MAX_DISTANCE){
 printf("REJECTED: Distance must be a whole number from 0 to 30 km. No slip.\n");
  return 1;
  }

  /*===== CODER 2: KIMBUGWE IBRAHIM : Price, delivery fee and total =====*/
  switch (cylinder_size) {
       case 6:  refill_price = PRICE_6KGS;  break;
       case 12: refill_price = PRICE_12KGS; break;
       case 45: refill_price = PRICE_45KGS; break;
  }

  if (distance <= NEAR_LIMIT)
    delivery_fee = FEE_NEAR;
  else if (distance <= MIDDLE_LIMIT)
    delivery_fee = FEE_MIDDLE;
  else
    delivery_fee = FEE_FAR;

  total_charge = refill_price + delivery_fee;
/*=====CODER 3: SANDRA AKAO: slip and extensions ====*/
char name[30];
printf("Customer first name:");
scanf("%29s", name);

printf("\n------------REFIL SLIP------------\n");
printf("Business: Landlord Cooking Gas Services - Group39\n");
printf("Customer:      %s\n", name);
printf("Cylinder size: %d kg\n", cylinder_size);
printf("Distance:      %d km\n",distance);
printf("zone:          %s\n",
       distance <= NEAR_LIMIT ? "Near" :
	   distance <= MIDDLE_LIMIT ? "Middle": "Far");
printf("Refilel prince:  UGX %7d\n", refill_price);
printf("Delivery fee:    UGX %7d\n", delivery_fee);
printf("TOTAL AMOUNT:    UGX %7d\n", total_charge);
printf("--------------------------------------\n");

return 0;
}





