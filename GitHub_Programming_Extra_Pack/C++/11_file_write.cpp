#include <fstream>
#include <iostream>
int main(){std::ofstream out("notes.txt");out<<"C++ file handling example\n";out.close();std::cout<<"Saved notes.txt\n";}
