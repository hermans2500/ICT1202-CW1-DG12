#include<stdio.h>
int main(void)
{
    int package;
    char *package_name;
    int package_price;
    int included_guests;
{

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
    return 0;
}

