#include<stdio.h>
int main()
{int a, b, c;
  printf("PLEASE ENTER THE THREE NUMBERS\n");
  scanf("%d, %d, %d", &a, &b, &c);

if(a>b)
{if(a>c)
{printf("%d IS THE GREATEST NUMBER\n", a);}
else
{printf("%d IS THE GREATEST NUMBER\n", c);}
}
else
{if(b>c)
{printf("%d IS THE GREATEST NUMBER\n", b);}
else
{printf("%d IS THE GREATEST NUMBER\n", c);}
}
}