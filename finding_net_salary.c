#include<stdio.h>
int main()

{float net_salary, allowances, gross_salary, deductions;

printf("PLEASE ENTER THE VALUE OF GROSS SALARY\n");
scanf("%f", &gross_salary);

if(gross_salary>10000)
{allowances=0.1*gross_salary;
 deductions=0.03*gross_salary;}

else
{if(gross_salary>5000)
{allowances=0.07*gross_salary;
 deductions=0.02*gross_salary;}
 
else
{printf("PLEASE ENTER AN AMOUNT GREATER THAN 5000\n");
 return 0;
}
}
net_salary = gross_salary + allowances - deductions;

printf("THE VALUE OF NET SALARY CALCULATED IS %.2f", net_salary);
}