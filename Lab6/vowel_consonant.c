#include <stdio.h>
int main()
{
    char C;
    printf("Enter a  character : ");
    scanf("%c", &C);

    switch (C)
    {
    case 'a':
    case 'A':
        printf("%c is Vowel", C);
        break;
    case 'e':
    case 'E':
        printf("%c is Vowel", C);
        break;
    case 'i':
    case 'I':
        printf("%c is Vowel", C);
        break;
    case 'o':
    case 'O':
        printf("%c is Vowel", C);
        break;
    case 'u':
    case 'U':
        printf("%c is Vowel", C);
        break;
    default:
        printf("%c is consonant", C);
        break;
    }
    return 0;
}