#include<stdio.h>
int main()

{float a, b, c;

    printf("ENTER THE VALUES OF FIRST AND SECOND NUMBER\n");
    scanf("%f, %f", &a, &b);
    printf("BEFORE SWAPPING\n");
    printf("a=%f, b=%f\n", a, b);

    c=a;
    a=b;
    b=c;
    
    printf("AFTER SWAPPING\n");
    printf("a=%f, b=%f\n", a, b);

}
