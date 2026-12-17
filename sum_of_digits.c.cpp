
#include <stdio.h>

int main()
{
    int n, rem, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Please enter a positive number");
    }
    else
    {
        while(n > 0)
        {
            rem = n % 10;
            sum = sum + rem;
            n = n / 10;
        }

        printf("Sum of Digits = %d", sum);
    }

    return 0;
}
