#include <iostream>
#include <string>

struct Vector3
{
    float x, y, z;
};

int main() 
{
    long long offset = (long long)&((Vector3*)0)->y;
    std::cout << offset << std::endl;
    std::cin.get();
}