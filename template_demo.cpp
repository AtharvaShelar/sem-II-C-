#include <iostream>
using namespace std;


template <typename T>
void displayValue(T data) {
    std::cout << "The value is: " << data << std::endl;
}

int main() {
    
    int myInt = 42;
    std::cout << "Passing an integer..." << std::endl;
    displayValue(myInt); 

    std::cout << "---------------------" << std::endl;

    
    float myFloat = 3.14f;
    std::cout << "Passing a float..." << std::endl;
    displayValue(myFloat);

    std::cout << "---------------------" << std::endl;

    
    char myChar = 'G';
    std::cout << "Passing a character..." << std::endl;
    displayValue(myChar);

    return 0;
}