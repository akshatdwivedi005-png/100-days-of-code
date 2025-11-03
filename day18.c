/*
Q35: Write a program to print all factors of a given number.

/*
Sample Test Cases:
Input 1:
6
Output 1:
1 2 3 6

Input 2:
10
Output 2:
1 2 5 10

*/
 /*#include<stdio.h>
#include<math.h>
int main()
{
int i,n,fac;
printf("enter the number:");
scanf("%d", &n);
for(i=1;i*i<=n;i++)
if(n%i==0)
printf("the factors are %d and %d\n",i, n/i);
return 0;
}
*/
/*
Q36: Write a program to find the HCF (GCD) of two numbers.

/*
Sample Test Cases:
Input 1:
12 18
Output 1:
6

Input 2:
7 9
Output 2:
1

*/
#include<stdio.h>
int main()
{
int a,b,i,ba;
printf("enter a:");
scanf("%d", &a);
printf("enter b");
scanf("%d", &b);
while(b!=0)
{
ba=b;
b=a%b;
a=ba;
}
printf("the hcf of two input numbers is %d", a);
return 0;
}