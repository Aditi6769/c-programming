#include<stdio.h>
int main()

{ float length, breadth, area, perimeter;

    printf("PLEASE ENTER THE LENGTH AND BREADTH OF RECTANGLE\n");
    scanf("%f, %f", &length, &breadth);

    area=breadth*length;
    perimeter=2*(length+breadth);

    printf("THE AREA AND PERIMETER OF RECTANGLE OF LENGTH AND BREADTH %f AND %f IS %f AND %f", length, breadth, area, perimeter);

}