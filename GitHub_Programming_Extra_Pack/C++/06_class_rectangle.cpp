#include <iostream>
class Rectangle{double w,h;public:Rectangle(double a,double b):w(a),h(b){}double area()const{return w*h;}};
int main(){Rectangle r(5,3);std::cout<<r.area()<<"\n";}
