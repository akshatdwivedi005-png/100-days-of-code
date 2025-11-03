/*Q11: Write a program to input an integer and check whether it is even or odd using if–else.

/*
Sample Test Cases:
Input 1:
7
Output 1:
7 is odd

Input 2:
12
Output 2:
12 is even

*/
/*#include<stdio.h>
#include<conio.h>
int main()
{
int number=0;    
printf("enter the number which is to be checked:");
fflush(stdout);
scanf("%d",&number);
if(number%2==0)
{
    printf("the input number is an even number");
}
else
{
    printf("the input number is odd");
}
return 0;
}
*/
/*
Q12: Write a program to input an integer and check whether it is positive, negative or zero using nested if–else.

/*
Sample Test Cases:
Input 1:
-5
Output 1:
Negative

Input 2:
0
Output 2:
Zero

Input 3:
10
Output 3:
Positive*/

#include<stdio.h>
#include<conio.h>
int main()
{
int a;
printf("enter the number:");
scanf("%d",&a);
if(a>0)
printf("the number is a positive integer");
 else if(a==0)
{
    printf("the number is neither positive nor negative");
}
else
{
    printf("the number is a negative number");
}
return 0;
}


