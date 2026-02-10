#include <cs50.h>
#include <stdio.h>

int is_palindrome(int arr[], int len)
{
    for (int i = 0; i < len / 2; i++)
    {
        if (arr[i] != arr[len - 1 - i])
        {
            return 0;   // Not Palindrome
        }
    }
    return 1;   // Palindrome
}

int main(void)
{
    int n = get_int("Enter number: ");

    int arr[10];
    int len = 0;
    int temp = n;

    while (temp > 0)
    {
        arr[len] = temp % 10;
        temp = temp / 10;
        len++;
    }

    if (is_palindrome(arr, len) == 1)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");
}
