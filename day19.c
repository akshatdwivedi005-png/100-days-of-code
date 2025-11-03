/*Q37: Write a program to find the LCM of two numbers.

/*
Sample Test Cases:
Input 1:
4 5
Output 1:
20

Input 2:
7 3
Output 2:
21

*/
/*
#include<stdio.h>
int main()
{
int a,b,i,tem,x,y;
printf("enter the first number:");
scanf("%d", &a);
printf("enter the second number:");
scanf("%d", &b);
x=a;
y=b;
while(b!=0)
{
tem=b;
b=a%b;
a=tem;}
i=(x*y)/a;
printf("the lcm of two numbers is: %d",i);
return 0;
}
*/
/*
Q38: Write a program to find the sum of digits of a number.

/*
Sample Test Cases:
Input 1:
123
Output 1:
6

Input 2:
999
Output 2:
27
*/
#include<stdio.h>
int main()
{
int a,b,sum=0,ba,i;
printf("enter a:");
scanf("%d", &a);
if(a<0)
{
a=-a;
}
while(a>0) //b=last digit
{
b=a%10;
sum=sum+b;
a=a/10;
}
printf("the sum of digits is: %d", sum);
return 0;
}



