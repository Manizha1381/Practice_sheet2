#include <stdio.h>
#include <cs50.h>

void input_array(int arr[], int n);
void print_array(int arr[], int n);

int main(void)
{
    int n;
    n = get_int("Enter n: ");

    int arr[n];

    input_array(arr, n);
    print_array(arr, n);

    return 0;
}

void input_array(int arr[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        arr[i] = get_int("Enter number: ");
    }
}

void print_array(int arr[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}
