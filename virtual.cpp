#include <iostream>

#define LOG(x) std::cout << x << std::endl

class Entity
{
public:
    virtual std::string GetName() {return "Entity"; }
};

class Player : public Entity
{
private:
   std::string m_Name;
public:
   Player(const std::string& name)
      : m_Name(name) {}

   std::string GetName()  override {return m_Name; }
};

class test
{public:
   static int x;
   int  y;
};
int test::x;


int main()
{
   test t1;
   test t2;
   t1.x = 1;
   t1.y = 3;
   t2.y = 4;
   t2.x = 5;

   std::cout << t1.x << " "<< t1.y << std::endl;
   std::cout << t2.x << " "<< t2.y << std::endl;
   Entity* e = new Entity();
   std::cout << e->GetName() << std::endl;

   Player* p = new Player("wang");
   std::cout << p->GetName() << std::endl;

   Entity* entity = p;
   std::cout << entity->GetName() << std::endl;
   std::cin.get();
}