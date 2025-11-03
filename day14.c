/*
Q27: Write a program to print the sum of the first n odd numbers.

/*
Sample Test Cases:
Input 1:
3
Output 1:
9

Input 2:
5
Output 2:
25

*/
/*#include<stdio.h>
#include<math.h>
int main()
{
int n,sum;
printf("enter the number whose first n odd number sum is to be printed:");
scanf("%d", &n);
sum=pow(n,2);
printf(" the sum of first n odd number is: %d", sum);
return 0;
}
*/
/*
Q28: Write a program to print the product of even numbers from 1 to n.

/*
Sample Test Cases:
Input 1:
4
Output 1:
8 (2 * 4)

Input 2:
6
Output 2:
48 (2 * 4 * 6)
*/
#include <stdio.h>

int main() {
    int n, i;
    unsigned long long product = 1;  // product may be large

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2) {   // loop through even numbers
        product *= i;
    }

    if (n < 2) {
        printf("No even numbers in the range 1 to %d\n", n);
    } else {
        printf("Product of even numbers from 1 to %d = %llu\n", n, product);
    }

    return 0;
}





