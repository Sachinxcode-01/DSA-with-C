#include<stdio.h>

int sumDigits(int n)
{
    if (n==0)
    {
        return 0;
    }
    else
    {
        return (n%10 + sumDigits(n/10));
    }
}

int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d",&n);
    if(n<0)
    {
        printf("Please enter a positive number");
        return 0;
    }
    else
    {
        printf("Sum of digits of %d is %d",n,sumDigits(n));
    }
    return 0;
}