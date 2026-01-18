#include <iostream>
#include <string>


class Entity
{
public:
    int x, y;

    Entity(int x, int y)
    {
        Entity* e = this;

        x = x;
    }
};
int main() 
{
    std::string  name = std::string("wang") + " hello!";
    std::cout << name << std::endl;
    "wang";
    int  a = '0';
    int* c, d;
    std::cout << a << std::endl;

    int x = 8;
    auto f = [&]() mutable
    {
        x++;
        std::cout << x << std::endl;
    };

    f();
    std::cout << x << std::endl;
    
    int* e = new int[10];
    std::cin.get();
}