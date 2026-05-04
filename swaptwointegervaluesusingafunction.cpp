#include <iostream>
using namespace std;

void swapValues(int& a, int& b) {
    int temp = a;  
    a = b;        
    b = temp;     
}

int main()
 {
    int num1 = 10;
    int num2 = 25;

    std::cout << "Before swapping:" << std::endl;
    std::cout << "num1 = " << num1 << ", num2 = " << num2 << std::endl;
    swapValues(num1, num2);
    std::cout << "\nAfter swapping:" << std::endl;
    std::cout << "num1 = " << num1 << ", num2 = " << num2 << std::endl;

    return 0;
}