/*Q5: Write a program to convert temperature from Celsius to Fahrenheit.

/*
Sample Test Cases:
Input 1:
0
Output 1:
Fahrenheit=32

Input 2:
100
Output 2:
Fahrenheit=212

*/
/*#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
float celsius,fahrenheit,i;
celsius>=0 && celsius<=100;
printf("enter the temperature in celsius:");
scanf("%f",&celsius);
if(celsius>=0 && celsius<=100)
{
fahrenheit= (celsius*9/5)+32;
printf("the temperature in fahrenheit is: %f", fahrenheit);
}
else
{
    printf("the scale is incorrect and it is not possible to attain such temperature");

}
return 0;
}
*/

/*Q6: Write a program to swap two numbers using a third variable.

/*
Sample Test Cases:
Input 1:
3 5
Output 1:
After swap: 5 3

Input 2:
-1 1
Output 2:
After swap: 1 -1

*/
#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int a,b,c;
    printf("enter a:\n");
    scanf("%d",&a);
    printf("enter b:\n");
    scanf("%d", &b);
    printf("the entered number is %d %d\n", a,b);
    c=b; b=a;;
    printf("the number after swap is: %d %d", c,b);
    return 0;


}

