#include <iostream>
#include <string>
class Student{std::string name;int marks;public:Student(std::string n,int m):name(n),marks(m){}void show()const{std::cout<<name<<": "<<marks;}};
int main(){Student s("Asha",88);s.show();}
