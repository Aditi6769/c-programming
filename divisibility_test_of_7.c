#include<stdio.h>
int main()
/*FINDING OUT WHETHER A GIVEN NUMBER IS DIVISIBLE BY 7 OR NOT*/
{int a, b;

printf("PLEASE ENTER THE NUMBER TO BE DIVIDED BY 7\n");
scanf("%d", &a);
b=a/7; 

if(a % 7 == 0)
{   printf("%d IS DIVISIBLE BY 7 AND THE ANSWER IS %d\n", a, b);

}
else
{
    printf("THE NUMBER IS NOT DIVISIBLE BY 7\n");
}}