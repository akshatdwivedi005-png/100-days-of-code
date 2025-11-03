/*Q31: Write a program to take a number as input and print its equivalent binary representation.

/*
Sample Test Cases:
Input 1:
10
Output 1:
1010

Input 2:
7
Output 2:
111

*/
// decimal to binary conversion
/*#include <stdio.h>

void decToBin(int n) {
    if (n > 1) {
        decToBin(n / 2);   // recursive call
    }
    printf("%d", n % 2);   // print remainder
}

int main() {
    int num;
    printf("Enter a decimal number: ");
    scanf("%d", &num);

    printf("Binary representation: ");
    decToBin(num);
    return 0;
}
*/
/*Q32: Write a program to check if a number is a palindrome.

/*
Sample Test Cases:
Input 1:
121
Output 1:
Palindrome

Input 2:
123
Output 2:
Not palindrome

*/
#include<stdio.h>
int main()
{
int n,rev=0,rem, original=0;
printf("enter the number:");
scanf("%d", &n);
fflush(stdout);
original=n;
while(n!=0)
{
rem=n%10;
rev=rev*10+rem;
n=n/10;
}
if(original==rev)
{
printf("the number is a palindrome");
}
else
{
printf("the number is not a palindrome");
}
return 0;

}
