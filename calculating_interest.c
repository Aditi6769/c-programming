#include<stdio.h>

int main()

{ float i, p, n, r;

    printf("PLEASE ENTER THE VALUES OF PRINCIPLE, TIME PERIOD AND RATE OF INTEREST\n");
    scanf("%f, %f, %f", &p, &n, &r);

    i=(p*n*r)/100;

    printf("THE INTEREST CALCULATED IS %f", i);

}