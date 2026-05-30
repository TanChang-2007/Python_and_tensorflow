#include <stdio.h>
#include "Add.h"

int main (void)
{
    int num1,num2,sum;

    printf("Enters two numbers: ");
    scanf("%d %d", &num1, &num2);

    sum = addNumbers(num1, num2);

    printf(" Sum = %d \n", sum);

    return 0;
}