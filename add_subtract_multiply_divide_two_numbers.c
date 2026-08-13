#include<stdio.h>
int main()

{ int a, b, c, d, e;
float f;

    printf("PLEASE ENTER THE FIRST NUMBER\n");
    scanf("%d", &a);
    printf("PLEASE ENTER THE SECOND NUMBER\n");
    scanf("%d", &b);

    c=a+b;
    d=a-b;
    e=a*b;
    f=a/b;

    printf("THE ADDITON OF %d AND %d IS %d\n", a, b, c);
    printf("THE SUBTRACTION OF %d AND %d IS %d\n", a, b, d);
    printf("THE MULTIPLICATION OF %d AND %d IS %d\n", a, b, e);
    printf("THE DIVISION OF %d AND %d IS %f\n", a, b, f);

}
