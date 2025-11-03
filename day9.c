/*Q17: Write a program to find the roots of a quadratic equation and categorize them.

/*
Sample Test Cases:
Input 1:
1 -3 2
Output 1:
Roots are real and different: 2, 1

Input 2:
1 -2 1
Output 2:
Roots are real and same: 1

Input 3:
1 2 5
Output 3Roots are complex

*/
/*#include<stdio.h>
#include<math.h>
int main()
{
int a,b,c;
float d,e;
//the quadratic equation is in form of ax^2+bx+c=0 //
printf("enter a:");
scanf("%d", &a);
printf("enter b:");
scanf("%d", &b);
printf("enter c:");
scanf("%d", &c);
d= (-b+sqrt(pow(b,2)-4*a*c))/(a*2);
e=(-b-sqrt(pow(b,2)-4*a*c))/(a*2);
if(d==e && sqrt(pow(b,2)-4*a*c)>=0)
{
printf("the roots are real and equal: %f",d);
}
else if(d==e && sqrt(pow(b,2)-4*a*c)<=0)
{
printf("the roots are complex and same: %f", d);
}
else if(d!=e && sqrt(pow(b,2)-4*a*c)>0)
{
printf("the roots are real and different: %f %f", d,e);
}
else

{
printf("the roots are different and complex");
}
return 0;
}
*/
/*
Q18: Write a program that accepts a percentage (0-100) and assigns a grade based on the following criteria: 
90-100: Grade A 
80-89: Grade B 
70-79: Grade C 
60-69: Grade D 
below 60: Grade F.

/*
Sample Test Cases:
Input 1:
95
Output 1:
Grade A

Input 2:
82
Output 2:
Grade B

Input 3:
68
Output 3:
Grade D

Input 4:
50
Output 4:
Grade F

*/
#include<stdio.h>
#include<conio.h>
int main()
{
float percentage;
printf("ENTER THE PERCENTAGE OBTAINED:");
scanf("%f", &percentage);
if(percentage>=90 && percentage<=100)
{
printf("grade rewarded to you is 'A'");
}
else if(percentage>=80 && percentage<90)
{
printf("grade rewarded to you is 'B'");
}
else if (percentage>=70 && percentage<80)
{
printf("grade rewarded to you is 'C'");
}
else if(percentage>=60 && percentage<70)
{
printf("grade rewarded to you is 'D'");
}
else if ( percentage>=0 && percentage<60)
{
printf(" unfortunately you did not pass, 'FAIL'");
}
else
{
printf("entered percentage is invalid");
}
return 0;
}
