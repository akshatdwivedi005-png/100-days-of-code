/*
Q21: Write a program to display the month name and number of days using switch-case for a given month number.

/*
Sample Test Cases:
Input 1:
2
Output 1:
February, 28 days

Input 2:
12
Output 2:
December, 31 days

*/
/*#include<stdio.h>
#include<conio.h>
int main()
{
int month;
printf("enter the number for which corresponding month and number of days in it is to be calculated (1-12):");
scanf("%d", &month);
switch(month)
{
case 1:
printf("january and days=31\n");
break;
case 2:
printf("february and days=28 and 29 depending on leap year\n");
break;
case 3:
printf("march and days=31\n");
break;
case 4:
printf("april and days=30\n");
break;
case 5:
printf("may and days=31\n");
break;
case 6:
printf("june and days=30\n");
break;
case 7:
printf("july and days=31\n");
break;
case 8:
printf("august and days=31\n");
break;
case 9:
printf("september and days=30\n");
break;
case 10:
printf("october and days=31\n");
break;
case 11:
printf("november and days=30\n");
break;
case 12:
printf("december and days=31\n");
break;
default:
printf("invalid number corresponding to the month");
break;
}
return 0;
}
*/
/*Q22: Write a program to find profit or loss percentage given cost price and selling price.

/*
Sample Test Cases:
Input 1:
1000 1200
Output 1:
Profit 20%

Input 2:
1000 800
Output 2:
Loss 20%

Input 3:
1000 1000
Output 3:
No Profit No Loss

*/

#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int main()
{
float cp,sp,profit,pr_percentage;
printf("enter the cost price for an article:");
scanf("%f", &cp);
printf("enter the selling price at which article is to be sold:");
scanf("%f", &sp);
profit=sp-cp;
pr_percentage=(profit/cp)*100;
if(profit>0)
{
printf("PROFIT and profit percentage is: %f", pr_percentage);
}
else if(profit<0)
{
printf("LOSS and loss percentage is: %f", fabs(pr_percentage));
}
else
{
printf("NO PROFIT NO LOSS");
}
return 0;
}