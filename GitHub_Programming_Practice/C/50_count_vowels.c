#include <stdio.h>
#include <ctype.h>
int main(void){char s[500];int n=0;fgets(s,sizeof s,stdin);for(int i=0;s[i];i++){char c=tolower((unsigned char)s[i]);if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')n++;}printf("%d\n",n);return 0;}
