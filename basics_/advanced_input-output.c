#include <stdio.h>
int main()
{
    //a monthly expense & savings cal.
    float monthly_income, house_rent, utility_bill, transport_bill, grocery_bill, others_bill;

    printf("enter your monthly income:");
    scanf("%f", &monthly_income);

    printf("enter your house rent:");
    scanf("%f", &house_rent);

    printf("enter your utility bill:");
    scanf("%f", &utility_bill);

    printf("enter your transportation bill:");
    scanf("%f", &transport_bill);

    printf("enter your grocery bill:");
    scanf("%f", &grocery_bill);

    printf("enter your others bill;");
    scanf("%f", &others_bill);

    float total_expenses = house_rent + utility_bill + transport_bill + grocery_bill + others_bill;

    printf("your monthly total expense:%.2f\n", total_expenses);
    float savings = monthly_income - total_expenses;

    printf("your savings will:%.2f\n", savings);
    float expense_per_day = total_expenses / 30;

    printf("you have to bear %.2f expenses everyday on an avarage\n", expense_per_day);
    return 0;

}
