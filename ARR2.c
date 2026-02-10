#include <stdio.h>
#include <cs50.h>

int sum_array(int arr[], int n);

int main(void)
{
    int n;
    n = get_int("Enter n: ");

    int arr[n];
    int i;

    for (i = 0; i < n; i++)
    {
        arr[i] = get_int("Enter number: ");
    }

    int sum;
    sum = sum_array(arr, n);

    float avg;
    avg = (float) sum / n;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}

int sum_array(int arr[], int n)
{
    int i;
    int sum = 0;

    for (i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }

    return sum;
}
