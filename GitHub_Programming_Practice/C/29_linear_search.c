#include <stdio.h>
int main(void){int n,a[100],x;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&x);for(int i=0;i<n;i++)if(a[i]==x){printf("Found at %d\n",i);return 0;}puts("Not found");return 0;}
