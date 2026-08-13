#include<stdio.h>

int main()

{ int hours, minutes;

    printf("PLEASE ENTER THE NUMBER OF HOURS\n");
    scanf("%d", &hours);
    
    minutes=hours*60;

    printf("%d HOURS = %d MINUTES", hours, minutes);
}