#include <stdio.h>
int main()
{
    int num, reverse = 0, reminder, original;
    printf("Enter a number: ");
    scanf("%d", &num);
    original = num;
    while (num != 0)
    {
        reminder = num % 10;
        reverse = reverse * 10 + reminder;
        num = num / 10;
    }
    if (original == reverse)
    {
        printf("The number is a palindrome\n");
    }
    else
    {
        printf("The number is not a palindrome\n");
    }
    return 0;
}