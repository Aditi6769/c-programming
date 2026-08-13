#include<stdio.h>
int main()

{float net_sales, gross_sales;

    printf("PLEASE ENTER THE VALUE OF GROSS SALES\n");
    scanf("%f", &gross_sales);

    net_sales = gross_sales - 0.1*gross_sales;

    printf("THE VALUE OF NET SALES IS %f", net_sales);

}