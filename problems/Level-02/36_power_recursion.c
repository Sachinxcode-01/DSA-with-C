#include<stdio.h>

int power(int base , int exponent)
{
    if(exponent==0)
    {
        return 1;
    }

    return base * power(base, exponent-1);

}

int main()
{
    int base, exponent;
    printf("Enter the Base :");
    scanf("%d",&base);

    printf("Enter the Exponent :");
    scanf("%d",&exponent);

    if(exponent<0)
    {
        printf("Please enter a positive exponent");
    }
    else if(exponent==0&&base==0)
    {
        printf("0^0 is undefined");
    }
    else
    {
        printf("Result of %d^%d is %d",base,exponent,power(base,exponent));
    }
    return 0;
}