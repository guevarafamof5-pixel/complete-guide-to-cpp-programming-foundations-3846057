// Complete Guide to C++ Programming Foundations
// Challenge 01_09
// Terminal Interaction, by Eduardo Corpeño 

#include <iostream>
#include <string>

int main(){
    std::string name;
    std::cout << "Enter thy name: " << std::flush;
    std::cin >> name;
    std::cout << "Nice knowing thee," << name << "!. Goodbye." << std::endl;

    std::cout << std::endl << std::endl;
    return 0;
}