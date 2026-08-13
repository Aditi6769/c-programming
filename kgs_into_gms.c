#include<stdio.h>

int main()
{ float kgs, grams;
    printf("PLEASE ENTER THE NUMBER OF KILOGRAMS\n");
    scanf("%f", &kgs);

       grams=kgs*1000;

    printf("%f KILOGRAMS = %f GRAMS", kgs, grams);

}
