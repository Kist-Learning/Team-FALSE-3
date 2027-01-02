#include <stdio.h>
int main(void){long n,x,r=0;scanf("%ld",&n);x=n;if(n<0)return 1;do{r=r*10+x%10;x/=10;}while(x);puts(n==r?"Palindrome":"Not palindrome");return 0;}
