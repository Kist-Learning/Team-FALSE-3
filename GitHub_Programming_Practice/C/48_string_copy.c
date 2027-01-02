#include <stdio.h>
#include <string.h>
int main(void){char a[200],b[200];fgets(a,sizeof a,stdin);strcpy(b,a);printf("%s",b);return 0;}
