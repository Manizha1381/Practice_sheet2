#include <cs50.h>
#include <stdio.h>

int factorial(int n)
{
    int fact = 1;

    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main(void)
{
    int n = get_int("Enter a number: ");
    int result = factorial(n);
    printf("Factorial = %d\n", result);
}
