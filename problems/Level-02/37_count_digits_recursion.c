#include<stdio.h>

int countDigits(int n)
{
    //Base Condition
    if(n==0)
    {
        return 0;
    }
    //recursive Call
    return 1+countDigits(n/10);

}

int main()
{
    int n;
    printf("Enter a Number : ");
    scanf("%d",&n);

    if(n<0)
    {
        printf("Please Enter a +ve Nor.");
    }
    else if(n==0)
    {
        printf("Nor of Digits : 1\n");
    }
    else
    {
        printf("Nor of Digits : %d\n",countDigits(n));
    }

    return 0;
}