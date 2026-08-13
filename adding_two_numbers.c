#include<stdio.h>

int main()

{ int a, b, c;

    printf("PLEASE ENTER THE FIRST NUMBER\n");
    scanf("%d", &a);
    printf("PLEASE ENTER THE SECOND NUMBER\n");
    scanf("%d", &b);

    c = a + b;

    printf("THE ADDITON OF %d AND %d IS %d", a, b, c);

    return 0;
}