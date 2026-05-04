#include <iostream>
using namespace std;

// Function to swap two floats using pass-by-reference
void swapFloats(float& a, float& b) {
    float temp = a; // Store the value of 'a' in a temporary variable
    a = b;          // Assign the value of 'b' to 'a'
    b = temp;       // Assign the stored value (original 'a') to 'b'
}

int main() {
    float num1 = 3.14f;
    float num2 = 9.81f;

    std::cout << "Before swapping:" << std::endl;
    std::cout << "num1 = " << num1 << ", num2 = " << num2 << std::endl;

    // Call the function to swap the values
    swapFloats(num1, num2);

    std::cout << "\nAfter swapping:" << std::endl;
    std::cout << "num1 = " << num1 << ", num2 = " << num2 << std::endl;

    return 0;
}