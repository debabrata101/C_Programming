#include <stdio.h>

int main()
{
   char str1[100], str2[100];
   int flag = 1;
   int i = 0, l = 0;

   printf("Enter the sentence: ");
   gets(str1);

   while (str1[l] != '\0')
   {
      l++;
   }

   int j = l - 1;
   while (j >= 0)
   {
      str2[i] = str1[j];
      i++;
      j--;
   }
   str2[i] = '\0';

   i = 0;
   while (str1[i] != '\0')
   {
      if (str1[i] != str2[i])
      {
         flag = 0;
         break;
      }
      i++;
   }

   if (flag)
   {
      printf("%s is palindrome\n", str1);
   }
   else
   {
      printf("%s is not palindrome\n", str1);
   }

   return 0;
}
