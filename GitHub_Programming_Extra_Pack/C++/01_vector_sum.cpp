#include <iostream>
#include <vector>
#include <numeric>
int main(){std::vector<int> v{2,4,6,8}; std::cout<<"Sum: "<<std::accumulate(v.begin(),v.end(),0)<<"\n";}
