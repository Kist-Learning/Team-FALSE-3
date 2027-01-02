#include <stdio.h>
int main(void){FILE*f=fopen("sample.txt","r");if(!f)return 1;int c;long lines=0;while((c=fgetc(f))!=EOF)if(c=='\n')lines++;fclose(f);printf("%ld\n",lines);return 0;}
