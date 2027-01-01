#include <stdio.h>
#include <math.h>

int main()
{
    int num, digit, sum = 0, i, temp, count = 0, org;
    printf("Enter the number:");
    scanf("%d", &num);
    temp = num;
    org = num;
    while (num > 0)
    {
        digit = num % 10;
        num = num / 10;
        count++;
    }
    for (i = 0; i < count; i++)
    {
        digit = temp % 10;
        sum = sum + (int)pow(digit, count);
        temp = temp / 10;
    }
    if (sum == org)
        printf("This is armstrong\n");
    else
        printf("Not armstrong\n");
    return 0;
}
