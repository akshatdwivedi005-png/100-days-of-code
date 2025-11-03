/*Q29: Write a program to calculate the factorial of a number. */

/*
Sample Test Cases:
Input 1:
5
Output 1:
120

Input 2:
3
Output 2:
6

*/
/* #include<stdio.h>
int main()
{
int i,n,fac=1;
printf("enter the number whose factorial is to be calculated:");
scanf("%d", &n);
for(i=1;i<=n;i++)
fac*=i;
printf("the factorial of number is: %d", fac);
return 0;
}
*/
/*Q30: Write a program to reverse a given number.

/*
Sample Test Cases:
Input 1:
1234
Output 1:
4321

Input 2:
100
Output 2:
1

*/
#include<stdio.h>
int main()
{
int i,rev=0,rem;
printf("enter the number to be reversed:");
scanf("%d", &i);
while(i!=0)
{
rem=i%10; //get last number
rev=rev*10+rem; //build reversed number
i=i/10;
}
printf("the reversed number is: %d", rev);
return 0;

}


