#include<stdio.h>

int main()
{
   char small_letter,capital_letter;

   printf("Please enter a small letter:");
   small_letter=getchar();
   capital_letter=small_letter-32;
   printf("The capital letter is :%c\n",capital_letter);
   small_letter=capital_letter+32;
    printf("The small letter is :%c\n",small_letter);

    return 0;

}
