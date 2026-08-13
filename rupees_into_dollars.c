#include<stdio.h>

 int main()

{ float dollars, rupees;

    printf("PLEASE ENTER THE NUMBER OF RUPEES\n");
    scanf("%f", &rupees);

    dollars=rupees/97;
    
    printf("%f RUPEES = %f DOLLARS", rupees, dollars);

}

