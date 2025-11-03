/*Q3: Write a program to calculate the area and perimeter of a rectangle given its length and breadth.

/*
Sample Test Cases:
Input 1:
5 10
Output 1:
Area=50, Perimeter=30

Input 2:
3 7
Output 2:
Area=21, Perimeter=20

*/
/*#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b,perimeter=0,area=0;
    printf("enter side a:\n");
    scanf("%d", &a);
    printf("enter side b:\n");
    scanf("%d", &b);
    perimeter=2*(a+b);
    area=a*b;
    printf("the perimeter of rectangle is:%d\n", perimeter);
    printf("the area of rectangle is: %d\n", area);
    return 0;
}
    */

    /*Q4: Write a program to calculate the area and circumference of a circle given its radius.

/*
Sample Test Cases:
Input 1:
7
Output 1:
Area=153.94, Circumference=43.96

Input 2:
3
Output 2:
Area=28.27, Circumference=18.85

*/
#include<stdio.h>
#include<conio.h>
int main()
{
    float r,circumference=0,area=0;
    printf("enter the radius of circle:");
    scanf("%f", &r);
    circumference=2*3.14*r;
    area=3.14*r*r;
    printf("the circumference of circle is:%f\n", circumference);
    printf("the area of circle is: %f", area);
    return 0;
    
}
