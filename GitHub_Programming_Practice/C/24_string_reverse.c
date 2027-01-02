#include <stdio.h>
#include <string.h>
int main(void){char s[500];fgets(s,sizeof s,stdin);size_t n=strcspn(s,"\n");while(n)putchar(s[--n]);puts("");return 0;}
