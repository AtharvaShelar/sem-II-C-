#include <iostream>
using namespace std;
template <typename T>
T addValues(T a, T b) {
    return a + b;
}

int main() 
{
    
    int int1 = 15;
    int int2 = 25;
    std::cout << "Integer addition: " << int1 << " + " << int2 
              << " = " << addValues(int1, int2) << std::endl;

    
    float float1 = 5.5f;
    float float2 = 2.3f;
    std::cout << "Float addition  : " << float1 << " + " << float2 
              << " = " << addValues(float1, float2) << std::endl;

    
    double double1 = 10.1234;
    double double2 = 20.5678;
    std::cout << "Double addition : " << double1 << " + " << double2 
              << " = " << addValues(double1, double2) << std::endl;

    return 0;
}