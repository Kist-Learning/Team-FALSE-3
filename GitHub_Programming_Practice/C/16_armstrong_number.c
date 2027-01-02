#include <stdio.h>
int main(void){int n,x,d=0,s=0;scanf("%d",&n);if(n<0)return 1;x=n;int t=n;do{d++;t/=10;}while(t);t=n;do{int p=1;for(int i=0;i<d;i++)p*=t%10;s+=p;t/=10;}while(t);puts(s==x?"Armstrong":"Not Armstrong");return 0;}
