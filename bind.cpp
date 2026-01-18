#include <iostream>
#include <string>
#include <tuple>

std::tuple<std::string, int> CreatePerson()
{
    return {"Cherno", 24};
}


int main()
{
    auto person = CreatePerson();
    std::string& name0 = std::get<0>(person);
    std::string name1;
    int age1;
    std::tie(name1, age1) = CreatePerson();
    using namespace std;
    cout << name1 << ";" << age1 << endl;
    auto[name2, age2] = CreatePerson();
    cout << name2 << ";" << age2 << endl;
}