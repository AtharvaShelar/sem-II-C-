#include <iostream>
using namespace std;


void swapFloats(float& a, float& b) {
    float temp = a; 
    a = b;          
    b = temp;       
}

int main() {
    float num1 = 3.14f;
    float num2 = 9.81f;

    std::cout << "Before swapping:" << std::endl;
    std::cout << "num1 = " << num1 << ", num2 = " << num2 << std::endl;

    
    swapFloats(num1, num2);

    std::cout << "\nAfter swapping:" << std::endl;
    std::cout << "num1 = " << num1 << ", num2 = " << num2 << std::endl;

    return 0;
}