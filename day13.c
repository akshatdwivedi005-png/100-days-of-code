/*
Q25: Write a program to implement a basic calculator using switch-case for +, -, *, /, %.

/*
Sample Test Cases:
Input 1:
4 2 +
Output 1:
6

Input 2:
10 3 %
Output 2:
1

Input 3:
15 5 /
Output 3:
3

*/
/*#include<stdio.h>
#include<conio.h>
int main()
{
int a,b;
char choice;
printf("enter a:");
scanf("%d", &a);
printf("enter b:");
scanf("%d", &b);
printf("enter the operator to be used:");
scanf(" %c", &choice);
switch(choice)
{
case '+':
printf("the sum of two digits is %d", a+b);
break;
case '-':
printf("the subtraction of two digits is %d", a-b);
break;
case '*':
printf("the multiplication of two digits is %d", a*b);
break;
case '/':
printf("the division of two digits is %d", a/b);
break;
case '%':
printf("the remainder when two digits is divided is %d", a%b);
break;
default:
printf("the operator is other than the required operation");
break;
}
return 0;
}
*/
/*
Q26: Write a program to print numbers from 1 to n.

/*
Sample Test Cases:
Input 1:
5
Output 1:
1 2 3 4 5

Input 2:
3
Output 2:
1 2 3

*/
#include<stdio.h>
int main()
{
int i,n;
printf("enter the number");
scanf("%d", &n);

for(i=0;i<=n;i++)
{
printf("%d", i);
}
return 0;
}