#include<stdio.h>

int main()

{float dollars, pounds, rupees;
   
    printf("PLEASE ENTER THE NUMBER OF DOLLARS\n");
    scanf("%f", &dollars);

    rupees= dollars*97;
    pounds=rupees/129;

    printf("%f DOLLARS = %f POUNDS", dollars, pounds);

}


