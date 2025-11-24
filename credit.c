#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // number input
    long num = get_long("Enter your card number: ");

    // first 2num
    long num3 = num;
    while (num3 >= 100)
    {
        num3 /= 10;
    }

    // first num
    long num4 = num;
    while (num4 >= 10)
    {
        num4 /= 10;
    }

    // number length
    int length = 0;
    long num2 = num;
    while (num2 > 0)
    {
        num2 /= 10;
        length++;
    }

    // Number separator
    int sum = 0;
    int p = 0;
    while (num > 0)
    {
        int num22 = num % 10;
        if (p % 2 == 1)
        {
            int r = num22 * 2;
            sum += (r / 10) + (r % 10);
        }
        else
        {
            sum += num22;
        }
        p++;
        num /= 10;
    }

    // valid or invalid test
    int v = sum % 10;

    if (v == 0)
    {
        // AMEX
        if (length == 15)
        {
            if (num3 == 37)
            {
                printf("AMEX\n");
            }
            else if (num3 == 34)
            {
                printf("AMEX\n");
            }
            else
            {
                printf("INVALID\n");
            }
        }

        // MASTERCARD
        if (length == 16)
        {
            if (num3 >= 51 && num3 <= 55)
            {
                printf("MASTERCARD\n");
            }
            else if (num4 == 4)
            {
                printf("VISA\n");
            }
            else
            {
                printf("INVALID\n");
            }
        }

        // VISA
        if (length == 13)
        {
            if (num4 == 4)
            {
                printf("VISA\n");
            }
            else
            {
                printf("INVALID\n");
            }
        }
        if (length < 13)
        {
            printf("INVALID\n");
        }
    }
    else
    {
        printf("INVALID\n");
    }
}
