#include<stdio.h>
int main()

{float net_salary, gross_salary, allowance, deduction;
    printf("PLEASE ENTER THE VALUES OF GROSS SALARY\n");
    scanf("%f", &gross_salary);

    allowance=gross_salary*0.1;
    deduction=gross_salary*0.3;
    net_salary = gross_salary + allowance - deduction;

    printf("THE VALUE OF NET SALARY IS %f", net_salary);

}


