#include<stdio.h>
int main()

{float net_sales, gross_sales, discount;

printf("PLEASE ENTER THE VALUE OF GROSS SALES\n");
scanf("%f", &gross_sales);

if(gross_sales>20000)
{discount=0.15*gross_sales;}

else
{if(gross_sales>10000)
{discount=0.1*gross_sales;}

else
{discount=0.05*gross_sales;}
}

net_sales = gross_sales - discount;

printf("THE VALUE OF NET SALES IS %.2f", net_sales);

}