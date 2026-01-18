#include <iostream>
#include <vector>

struct Vertex
{
    float x, y, z;
    Vertex(float x, float y, float z)
        : x(x), y(y), z(z)
    {      
    }

    Vertex(const Vertex& vertex)
        : x(vertex.x), y(vertex.y), z(vertex.z)
    {
        std::cout << "Copied!" << std::endl;
    }
};

std::ostream& operator<<(std::ostream& stream, const Vertex& vertex)
{
    stream << vertex.x << ", " << vertex.y << ", " << vertex.z;
    return stream;
}

int main()
{
    std::vector<Vertex> vertices;
    vertices.reserve(3);  // reserve :reduce the number of copies
    vertices.emplace_back(Vertex(1, 2, 3));  // emplace_back :pass the parameter list for the constructor
    vertices.push_back({4, 5, 6 });  // push_back : pass a Vertex object;
    vertices.push_back(Vertex(7, 8, 9));
    vertices.push_back(Vertex(7, 8, 9));
   /* for(int i = 0; i < vertices.size(); i++)
        std::cout << vertices[i] << std::endl;
    

    vertices.erase(vertices.begin() + 1);
    for(Vertex& v : vertices)
        std::cout << v << std::endl;*/
    std::cin.get();
}