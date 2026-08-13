#include<stdio.h>
int main()
{float base, height, area;

    printf("PLEASE ENTER THE LENGTH OF BASE AND HEIGHT OF TRIANGLE\n");
    scanf("%f, %f", &base, &height);

    area=0.5*base*height;

    printf("THE AREA OF TRIANGLE WITH BASE AND HEIGHT %f AND %f IS %f", base, height, area);

}

 