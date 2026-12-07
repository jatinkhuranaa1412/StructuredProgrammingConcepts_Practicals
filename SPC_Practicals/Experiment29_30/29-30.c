#include <stdio.h>

int main()
{
    char ch;

    // Taking an alphabet from the user
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    // Checking whether it is a vowel or consonant
    switch (ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("%c is a vowel.", ch);
            break;

        default:
            printf("%c is a consonant.", ch);
    }

    return 0;
}