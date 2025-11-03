/*Q9: Write a program to calculate simple and compound interest for given principal, rate, and time.

/*
Sample Test Cases:
Input 1:
1000 5 2
Output 1:
Simple Interest=100, Compound Interest=102.5

Input 2:
5000 7 3
Output 2:
Simple Interest=1050, Compound Interest=1125.76

*/
/*#include<stdio.h>
#include<math.h>
int main()
{
    float principal,rate,time, SI,CI, amount;
    printf("enter the principal sum invested:\n");
    fflush(stdout);
    scanf("%f", &principal);
    printf("enter the rate at which principal is calculated:\n");
    fflush(stdout);
    scanf("%f", &rate);
    printf("enter the time for which interest is to be calculated:\n");
    fflush(stdout);
    scanf("%f", &time);
    SI=(principal*rate*time)/100;
    amount= principal*pow((1+rate/100),time);
    CI= amount-principal;
    printf("the simple interest is: %f\n", SI);
    printf("the compound interest is: %f", CI);
    return 0;
}
    */
   /*Q10: Write a program to input time in seconds and convert it to hours:minutes:seconds format.

/*
Sample Test Cases:
Input 1:
3661
Output 1:
1:1:1

Input 2:
7322
Output 2:
2:2:2

*/
#include<stdio.h>
#include<conio.h>
int main()
{
int time,hours,minutes,seconds;
printf("enter the time in seconds:");
scanf("%d", &time);
hours=time/3600;
minutes=(time%3600)/60;
seconds=time%60;
printf("the time in hours,minutes and seconds is: %d %d %d", hours,minutes,seconds);
return 0;
}