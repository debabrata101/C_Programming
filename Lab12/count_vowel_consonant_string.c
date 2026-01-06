#include <stdio.h>
int main()
{
    char str[100];
    printf("Enter the sentence : ");
    gets(str);
    int vowel = 0;
    int consonant = 0;
    int space =0;
    int i = 0;
    while (str[i] != '\0')
    {
        char ch = str[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        {
            vowel++;
        }
        else if(ch>='a' && ch<='z')
        {
            consonant++;
        }
        else{
            space++;
        }
        i++;
    }
    printf("vowel %d and consonant %d and space is %d", vowel, consonant,space);
    return 0;
}