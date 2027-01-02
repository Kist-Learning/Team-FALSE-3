#include <iostream>
#include <map>
#include <vector>
int main(){std::vector<int> a{2,3,2,5,3,2}; std::map<int,int> f; for(int x:a)++f[x]; for(auto [k,v]:f)std::cout<<k<<": "<<v<<"\n";}
