#include <stdio.h>
int main(void){FILE *f=fopen("sample.txt","r");if(!f)return 1;long n=0;int c;while((c=fgetc(f))!=EOF)n++;fclose(f);printf("%ld\n",n);return 0;}
