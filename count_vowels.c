#include <stdio.h>

int main()
{
    char str[] = "Hello World";
    int vowels = 0;

    printf("String: %s\n", str);

    for (int i = 0; str[i] != '\0'; i++)
    {
        char ch = str[i];
        // Convert to lowercase for easier comparison
        if (ch >= 'A' && ch <= 'Z')
        {
            ch = ch + 32; // Convert uppercase to lowercase
        }

        // Check if character is a vowel
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        {
            vowels++;
        }
    }

    printf("Number of vowels: %d\n", vowels);
    return 0;
}