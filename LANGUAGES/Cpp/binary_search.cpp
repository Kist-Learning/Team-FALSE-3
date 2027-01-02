#include <algorithm>
#include <iostream>
#include <vector>
int main(){std::vector<int>a{1,3,5,7,9};int x=7;auto it=std::lower_bound(a.begin(),a.end(),x);std::cout<<(it!=a.end()&&*it==x?int(it-a.begin()):-1);}
