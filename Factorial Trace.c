#include <stdio.h>

int factorial(int n)
{
    if(n == 0)
    {
        printf("Returning from factorial(0) = 1\n");
        return 1;
    }

    printf("PUSH: factorial(%d)\n", n);

    int result = n * factorial(n-1);

    printf("POP: factorial(%d) = %d\n",
           n, result);

    return result;
}

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Factorial is not defined for negative numbers.\n");
        return 0;
    }

    result = factorial(n);

    printf("\nFactorial = %d\n", result);

    return 0;
}