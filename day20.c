/*Q39: Write a program to find the product of odd digits of a number.

/*
Sample Test Cases:
Input 1:
12345
Output 1:
15 (1*3*5)

Input 2:
2468
Output 2:
1 (no odd digits, assume 1)

*/
/*
#include<stdio.h>
int main()
{
int a,b,pro=1;
printf("enter a:");
scanf("%d", &a);
while(a>0)
{
b=a%10;
if(b%2!=0)
{
pro=pro*b;
}
a=a/10;
}
printf("the product of odd digits of a number is: %d",pro);
return 0;
}
*/
/*
Q40: Write a program to find the 1’s complement of a binary number and print it.

/*
Sample Test Cases:
Input 1:
1010
Output 1:
0101

Input 2:
1111
Output 2:
0000

*/
#include <stdio.h>
#include <string.h>

int main() {
    char binary_num[100];
    int i;

    printf("Enter a binary number: ");
    scanf("%s", binary_num);

    // Find the 1's complement
    for (i = 0; i < strlen(binary_num); i++) {
        if (binary_num[i] == '0') {
            binary_num[i] = '1';
        } else if (binary_num[i] == '1') {
            binary_num[i] = '0';
        }
    }

    printf("The 1's complement is: %s\n", binary_num);

    return 0;
}