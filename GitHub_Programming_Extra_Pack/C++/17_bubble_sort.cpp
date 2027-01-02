#include <iostream>
#include <vector>
int main(){std::vector<int>a{5,1,4,2,8};for(int i=0;i<4;i++)for(int j=0;j<4-i;j++)if(a[j]>a[j+1])std::swap(a[j],a[j+1]);for(int x:a)std::cout<<x<<" ";}
