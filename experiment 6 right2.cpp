#include<stdio.h>
int main() 
{
int num,rnum=0,r;

printf("enter a number:");
scanf("%d",&num);
while(num%10!=0)
{
r=num%10;
rnum=rnum*10+r;
num=num/10;
}
printf("Reverse number is %d",rnum);
}


