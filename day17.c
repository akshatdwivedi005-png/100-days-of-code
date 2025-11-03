/*Q33: Write a program to check if a number is an Armstrong number.

/*
Sample Test Cases:
Input 1:
153
Output 1:
Armstrong

Input 2:
123
Output 2:
Not Armstrong

*/
#include <stdio.h>
#include <math.h>

/*
int main() {
    int num, originalNum, remainder, n = 0;
    double sum = 0.0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;

    // Count the number of digits
    while (originalNum != 0) {
        originalNum /= 10;
        ++n;
    }

    originalNum = num;

    // Calculate the sum of digits raised to the power n
    while (originalNum != 0) {
        remainder = originalNum % 10;
        sum += pow(remainder, n);
        originalNum /= 10;
    }

    // Check if the number is Armstrong
    if ((int)sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);

    return 0;
}
*/
/*Q34: Write a program to check if a number is prime.

/*
Sample Test Cases:
Input 1:
7
Output 1:
Prime

Input 2:
10
Output 2:
Not prime

*/
#include <stdio.h>
#include <math.h>
int main()
{
       int n, i, isPrime = 1;   // assume prime

    printf("enter the number:");
    scanf("%d", &n);

    if(n <= 1) {
        printf("the number is not a prime number");
    }
    else if(n == 2) {
        printf("2 is a prime number");
    }
    else {
        for(i = 2; i*i <= n; i++) {
            if(n % i == 0) {
                printf("the number is not a prime number");
                isPrime = 0;
                break;
            }
        }
        if(isPrime == 1) {
            printf("the number is a prime number");
        }
    }

    return 0;
}
