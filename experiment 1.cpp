/* Program to calculate the area of Circle */
#include<stdio.h>
int main()
{
    float radius, area,PI=3.1415;
    printf("Enter radius of the circle: ");
    scanf("%f", &radius);
    area = PI * radius * radius;
    printf("\nArea of Circle is %.2f", area);
    return 0;
}

