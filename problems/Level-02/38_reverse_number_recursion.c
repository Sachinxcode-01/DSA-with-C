#include <stdio.h>

long long reverseNumber(int n, long long reversed)
{
    // Base condition
    if (n == 0)
    {
        return reversed;
    }

    // Recursive call
    return reverseNumber(
        n / 10,
        reversed * 10 + n % 10
    );
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Please enter a non-negative number.\n");
    }
    else
    {
        long long result = reverseNumber(n, 0);

        printf("Reversed number: %lld\n", result);
    }

    return 0;
}