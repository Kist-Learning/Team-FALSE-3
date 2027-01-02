#include <iostream>
class Rect { public: double w, h; Rect(double w, double h): w(w), h(h) {} double area() { return w*h; } };
int main() { Rect r(5, 4); std::cout << r.area() << '\n'; }
