#include<stdio.h>
int main()

{float a, b, c, d, e;

printf("PLEASE ENTER THE MARKS OF THE THREE SUBJECTS\n");
scanf("%f, %f, %f", &a, &b, &c);

d=a+b+c;
e=d/3;

if(a<35)
{printf("YOU HAVE FAILED THE TEST\n");}
else
{
    if(b<35)
    {
        printf("YOU HAVE FAILED THE TEST\n");
    }
    else
    {
        if(c<35)
        {
            printf("YOU HAVE FAILED THE TEST\n");
        }

        else
        {   if(e>=70)
{
    printf("YOUR GRADE IS DISTINCTION\n");
}

else
{
    if(e>=60)
    {
        printf("YOUR GRADE IS FIRST\n");
    }
    else
    {
        if(e>=50)
        {
            printf("YOUR GRADE IS SECOND\n");
        }
        else
        {
            if(e>=35)
            {
                printf("YOUR GRADE IS THIRD\n");
            }
            else
            {
                printf("YOU HAVE FAILED THE TEST\n");
            }
        }
    }
}}
    }
}

 
printf("THE TOTAL AND THE AVERAGE OF THE THREE SUBJECTS IS %.2f AND %.2f\n", d, e);

}