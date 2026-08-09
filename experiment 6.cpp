#include<stdio.h>
int main() {

// Write C code here

int num,rnum=0,r;

printf("Enter a number: ");

scanf("%d",&num);

while(num%10!=0)

{

r=num%10;

rnum-rnum*10+r;

num=num/10;

}

printf("Reverse number is %d",rnum);

}

