// WAP TO Read a character and check whether it is a vowel or a consonant.
#include<stdio.h>
int main()
{
  char al=0;
  printf(" \n enter the character: ");
  scanf("%c",&al);
  if (al== 'a'||al==  'e'||al==  'i'||al==  'o' ||al== 'u' ||al==  al== 'A'||al==  'E'||al==  'I'|| al== 'O' ||al== 'U' )
  {
  	printf("\n the %c is vowel.",al);
  }
  else
   {
  	printf("\n the character %c is consonent.",al);
  }
  return 0;
}