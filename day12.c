/*
Q23: Write a program to calculate library fine based on late days as follows: 
First 5 days late: ₹2/day 
Next 5 days late: ₹4/day 
Next 20 days days late: ₹6/day 
More than 30 days: Membership Cancelled.

/*
Sample Test Cases:
Input 1:
4
Output 1:
Fine ₹8

Input 2:
8
Output 2:
Fine ₹22

Input 3:
15
Output 3:
Fine ₹60

Input 4:
31
Output 4:
Membership Cancelled

*/
/*#include<stdio.h>
#include<math.h>
int main()
{
int day,days,dayss,daysss;
printf("enter the late number of days for library return:");
scanf("%d", &day);
days=2*day;
dayss=(2*5)+(4*(day-5));
daysss=(2*5)+(4*5)+(6*(day-10));
if(day==0)
printf("NO FINE");
else if(day>0 && day<=5)
printf("fine for %d days is %d", day,days);
else if(day>5 && day<=10)
printf("fine for %d days is %d", day,dayss);
else if(day>10 && day<=30)
printf("fine for %d days is %d", day,daysss);
else if(day>30)
printf("MEMBERSHIP CANCELLED");
else
printf("invalid information");
return 0;
}
*/
/*
Q24: Write a program to calculate electricity bill based on units consumed with these rates: 
First 100 units at ₹5/unit 
Next 100 units at ₹7/unit 
Next 100 units at ₹10/unit 
Above at ₹12/unit

/*
Sample Test Cases:
Input 1:
50
Output 1:
Bill: ₹250

Input 2:
150
Output 2:
Bill: ₹850

Input 3:
250
Output 3:
Bill: ₹1700

*/
#include<stdio.h>
#include<conio.h>
int main()
{
int u,un,uni,unit,units;
printf("enter the number of electricity of units consumed:");
scanf("%d", &u);
un=5*u;
uni=(5*100)+(7*(u-100));
unit=(5*100)+(7*100)+(10*(u-200));
units=(5*100)+(7*100)+(10*100)+(12*(u-300));
if(u>=0 && u<=100)
printf("the electricity bill for %d days is %d", u,un);
else if(u>100 && u<=200)
printf("the electricity bill for %d days is %d", u,uni);
else if(u>200 && u<300)
printf("the electricity bill for %d days is %d", u,unit);
else if(u>300)
printf("the electricity bill for %d days is %d", u,units);
else
printf("the given information is invalid");
return 0;
}