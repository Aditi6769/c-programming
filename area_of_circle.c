#include<stdio.h>
int main()

{ float radius, area;
    printf("PLEASE ENTER THE RADIUS OF CIRCLE\n");
    scanf("%f", &radius);

    area=(3.1428)*radius*radius;
    
    printf("THE AREA OF THE CIRCLE OF RADIUS %f IS %f", radius, area);

}