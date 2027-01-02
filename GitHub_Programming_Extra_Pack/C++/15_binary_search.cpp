#include <iostream>
#include <vector>
#include <algorithm>
int main(){std::vector<int>a{1,3,5,7,9};int x;std::cin>>x;auto it=std::lower_bound(a.begin(),a.end(),x);if(it!=a.end()&&*it==x)std::cout<<it-a.begin();else std::cout<<"Not found";}
