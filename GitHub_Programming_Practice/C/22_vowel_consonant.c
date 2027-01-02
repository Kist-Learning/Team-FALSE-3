#include <stdio.h>
#include <ctype.h>
int main(void){char c;scanf(" %c",&c);c=tolower((unsigned char)c);if(c<'a'||c>'z')puts("Not a letter");else puts(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'?"Vowel":"Consonant");return 0;}
