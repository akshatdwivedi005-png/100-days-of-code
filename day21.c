/*#include <stdio.h>
#include <math.h>

int main() {
    int num, first_digit, last_digit, swapped_num, power_of_10;
    
    printf("Enter a number: ");
    scanf("%d", &num);
    
    // Handle single-digit numbers and negative numbers
    if (num < 10 && num > -10) {
        printf("Swapped number: %d\n", num);
        return 0;
    }
    
    // Store the original number for manipulation
    int temp_num = num;
    
    // Get the last digit
    last_digit = temp_num % 10;
    
    // Get the first digit and the number of digits
    int num_digits = 0;
    if (temp_num != 0) {
        num_digits = floor(log10(abs(temp_num))) + 1;
    }
    power_of_10 = pow(10, num_digits - 1);
    first_digit = temp_num / power_of_10;
    
    // Remove the first and last digits from the original number
    swapped_num = temp_num % power_of_10;
    swapped_num = swapped_num / 10;
    
    // Construct the new number by placing the swapped digits
    swapped_num = last_digit * power_of_10 + swapped_num * 10 + first_digit;
    
    printf("Original number: %d\n", num);
    printf("Swapped number: %d\n", swapped_num);
    
    return 0;
}
*/
/*Q42: Write a program to check if a number is a perfect number.

/*
Sample Test Cases:
Input 1:
6
Output 1:
Perfect number

Input 2:
10
Output 2:
Not perfect number

*/
#include<stdio.h>
int perfnum(int n);
int main()
{
int n,i,sum,num;
printf("enter the number:");
scanf("%d", &n);
sum=perfnum(n);
if(n==sum)
printf("the number is a perfect number");
else
printf("the number is not a perfect number");
return 0;
}
int perfnum(int n)
{
int i,sum=0;
for(i=1;i<n;i++)
{
if(n%i==0)
sum=sum+i;
}
return sum;
}









