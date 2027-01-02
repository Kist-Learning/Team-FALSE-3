#include <stdio.h>
int main(void){FILE *f=fopen("sample.txt","w");if(!f)return 1;fputs("C file handling example.\n",f);fclose(f);f=fopen("sample.txt","r");if(!f)return 1;char s[100];while(fgets(s,sizeof s,f))fputs(s,stdout);fclose(f);return 0;}
