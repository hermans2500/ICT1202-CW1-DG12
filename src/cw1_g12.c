#include <stdio.h>

/* ICT 1202 Coursework One - Day Group 12, Case 32 Version B */

/* Adding constants */
#define BRONZE_PRICE 1500000
#define SILVER_PRICE 2800000
#define GOLD_PRICE 4500000
#define BRONZE_GUESTS 100
#define SILVER_GUESTS 200
#define GOLD_GUESTS 300
#define EXTRA_GUEST_RATE 8000
#define DECORATION_FEE 500000

int main(void)
{
    int package, guests, decoration;
    int package_price, included_guests;
    char *package_name;
<<<<<<< HEAD
    int extra_guests, extra_charge;
    int decoration_charge, total;
    int receipt_no = 1001, date = 27, month = 12, year = 2026;

    /* Display payment slip heading */
=======
    int extra_Guests, extra_Charge;




    /* Display booking slip heading */
>>>>>>> 5db7200 (Row8_mohamud_said_ali.png)
    printf("========================================\n");
    printf("       EVENT AND VENUE HIRE SLIP\n");
    printf("       Day Group 12 - Case 32B\n");
    printf("========================================\n");

    /* Asking for user input */
    printf("Select Package Category (1=Bronze, 2=Silver, 3=Gold): ");
    if (scanf("%d", &package) !=1 || package < 1 || package > 3)
    {
        printf("Rejected: Package category must be 1, 2 or 3. \nNo slip printed.");
        return 1;
    }
    printf("Enter Number of guests (1 to 500): ");
    if (scanf("%d", &guests) !=1 || guests < 1 || guests > 500)
    {
        printf("Rejected: Number of guests must be a whole number from 1 to 500. \nNo slip printed.");
        return 1;
    }
    printf("Accept Decoration add-on (1=Yes, 0=No): ");
    if (scanf("%d", &decoration) !=1 || (decoration != 0 && decoration != 1))
    {
        printf("Rejected: Decoration add-on must be 1 or 0. \nNo slip is printed.");
        return 1;
    }

    /*Conditional analysis of user input for packages*/
    if (package == 1)
    {
        package_name = "Bronze";
        package_price = BRONZE_PRICE;
        included_guests = BRONZE_GUESTS;
    }
    else if (package == 2)
    {
        package_name = "Silver";
        package_price = SILVER_PRICE;
        included_guests = SILVER_GUESTS;
    }
    else
    {
        package_name = "Gold";
        package_price = GOLD_PRICE;
        included_guests = GOLD_GUESTS;
    }
<<<<<<< HEAD

=======
    
    
>>>>>>> 5db7200 (Row8_mohamud_said_ali.png)
    /*Calculate extra guests and extra charges*/
    if (guests > included_guests)
    {
        extra_guests = guests - included_guests;
        extra_charge = extra_guests * EXTRA_GUEST_RATE;
    }
<<<<<<< HEAD

    /*Gold already includes decoration, so no add-on fee is charged. */
    /* Calculating decoration charge and total fee. */
    if (decoration == 1 && package != 3)
    {
        decoration_charge = DECORATION_FEE;
    }
    total = decoration_charge + package_price + extra_charge;

    /*Display payment slip*/
    printf("\n============= PAYMENT SLIP ============\n");
    printf("RECEIPT NO.:    %d\n", receipt_no);
    printf("DATE:           %d/%d/%d\n", date, month, year);  /* Adding Extension of date and receipt number. */
    printf("\n==========================================\n");
    printf("Group:                 12\n");
    printf("Package:               %s\n", package_name);
    printf("Number of guests:      %d guests\n", guests);
    printf("Package price:         UGX %d\n", package_price);
    printf("Extra guests:          %d guests\n", extra_guests);
    printf("Extra charge:          UGX %d\n", extra_charge);
    printf("Decoration charge:     UGX %d\n", decoration_charge);
    printf("-----------------------------------------\n");
    printf("TOTAL TO PAY:            UGX %d\n", total);
    printf("=======================================\n");
    printf("THANK YOU FOR BOOKING WITH US!\n");

=======
    
     
>>>>>>> 5db7200 (Row8_mohamud_said_ali.png)
    return 0;
}
