#include<stdio.h>
int main()

{ float side, area, perimeter;

    printf("PLEASE ENTER THE LENGTH OF SIDE OF SQUARE\n");
    scanf("%f", &side);

    area=side*side;
    perimeter=4*side;

    printf("THE AREA AND PERIMETER OF SQUARE OF SIDE %f IS %f AND %f", side, area, perimeter);

}