/* Program to swap two numbers with using third variable */
#include<stdio.h>
int main()
{
    int num1, num2, temp;
    /* with using third variable */
    printf("Enter two numbers: ");
    scanf("%d%d", &num1, &num2);
    printf("\nBefore Swapping\n");
    printf("\nnum1 = %d    num2 = %d", num1, num2);
    temp = num1;
    num1 = num2;
    num2 = temp;
    printf("\nAfter Swapping\n");
    printf("\nnum1 = %d    num2 = %d", num1, num2);
    return 0;
}

