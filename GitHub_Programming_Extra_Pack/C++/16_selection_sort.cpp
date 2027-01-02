#include <iostream>
#include <vector>
int main(){std::vector<int>a{9,4,7,1,3};for(int i=0;i<(int)a.size();i++){int m=i;for(int j=i+1;j<(int)a.size();j++)if(a[j]<a[m])m=j;std::swap(a[i],a[m]);}for(int x:a)std::cout<<x<<" ";}
