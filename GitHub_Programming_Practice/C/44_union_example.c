#include <stdio.h>
union Data{int i;float f;};
int main(void){union Data d;d.i=10;printf("%d\n",d.i);d.f=2.5f;printf("%.1f\n",d.f);return 0;}
