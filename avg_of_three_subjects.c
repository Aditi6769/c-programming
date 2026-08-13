#include<stdio.h>

int main()

{ float a, b, c, d, e;
    
    printf("PLEASE ENTER THE MARKS OF THE THREE SUBJECTS\n");
    scanf("%f, %f, %f", &a, &b, &c);

    d=a+b+c;
    e=d/3;

    printf("THE TOTAL OF THE MARKS IS %f AND AVERAGE IS %f", d, e);
}