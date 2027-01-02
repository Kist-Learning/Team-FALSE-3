#include <algorithm>
#include <iostream>
#include <vector>
int main(){std::vector<int>v{5,1,4,2};std::sort(v.begin(),v.end(),[](int a,int b){return a>b;});for(int x:v)std::cout<<x<<" ";}
