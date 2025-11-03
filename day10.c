/*Q19: Write a program to classify a triangle as Equilateral, Isosceles, or Scalene based on its side lengths.*/

/*
Sample Test Cases:
Input 1:
3 3 3
Output 1:
Equilateral

Input 2:
3 3 4
Output 2:
Isosceles

Input 3:
2 3 4
Output 3:
Scalene

*/

/*#include<stdio.h>
#include<stdio.h>
int main()
{
int a,b,c;
printf("enter the length of side a:");
scanf("%d", &a);
printf("enter the length of side b:");
scanf("%d", &b);
printf("enter the length of side c:");
scanf("%d", &c);
if( a>=0 && b>=0 && c>=0 && a==b && b==c)
{
printf("the triangle is an equilateral triangle");
}
else if( a>=0 && b>=0 && c>=0 && (a==b && b!=c) || (a!=b && b==c) || (a!=b && a==c ))
{
printf("the triangle is an isosceles traingle");
}
else if(a>=0 && b>=0 && c>=0 && a!=b && b!=c && a!=c)
{
printf("the traingle is a scalene traingle");
}
else
{
printf("the triangle does not exist");
}
return 0;
}
*/

/*
Q20: Write a program to display the day of the week based on a number (1–7) using switch-case.

/*
Sample Test Cases:
Input 1:
1
Output 1:
Monday

Input 2:
5
Output 2:
Friday

*/

#include<stdio.h>
#include<conio.h>
int main()
{
int day;
printf("enter the number corresponding to the day of the week (1-7)");
scanf("%d", &day);
switch(day)
{
case 1:
printf("monday\n");
break;
case 2:
printf("tuesday\n");
break;
case 3:
printf("wednesday\n");
break;
case 4:
printf("thursday\n");
break;
case 5:
printf("friday\n");
break;
case 6:
printf("saturday\n");
break;
case 7:
printf("sunday\n");
break;
default:
printf("invalid number");
break;
}
return 0;
}


