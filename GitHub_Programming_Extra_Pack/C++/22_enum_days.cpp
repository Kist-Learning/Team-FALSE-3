#include <iostream>
enum class Day{Mon=1,Tue,Wed,Thu,Fri,Sat,Sun};
int main(){Day today=Day::Wed;std::cout<<static_cast<int>(today);}
