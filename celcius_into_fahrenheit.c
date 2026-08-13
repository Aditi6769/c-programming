#include<stdio.h>

int main()
{ float c, f;

    printf("PLEASE ENTER THE TEMPERATURE IN CELCIUS\n");
    scanf("%f", &c);

    f=(1.8*c)+32;

    printf("%f DEGREE CELCIUS = %f DEGREE FAHRENHEIT", c, f);

}