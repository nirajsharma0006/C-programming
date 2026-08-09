#include<stdio.h>

int main()

{

int n1, n2, choice;

float res;

printf("Enter Two numbers: ");

scanf("%d%d",&n1,&n2);

printf("\n 1: Addition \n 2: Subtraction \n 3: Multiplication \n 4: Division");

printf("\n Enter your Choice :");

scanf("%d",&choice);

switch(choice)

{

case 1:

res=n1+n2;

break;

case 2:

res=n1-n2;

break;

case 3:

res=n1*n2;

break;

case 4:

res=n1/n2;

break;
default:
printf("\nInvalid choice");
}
printf("\n result=%.2f",res);
}
