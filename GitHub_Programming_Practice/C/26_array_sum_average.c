#include <stdio.h>
int main(void){int n;double a[100],s=0;scanf("%d",&n);if(n<1||n>100)return 1;for(int i=0;i<n;i++){scanf("%lf",&a[i]);s+=a[i];}printf("Sum=%g Average=%g\n",s,s/n);return 0;}
