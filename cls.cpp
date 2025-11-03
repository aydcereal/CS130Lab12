#include <iostream>
#include <memory>

using namespace std;

class Myclass
{
    int size;
    shared_ptr<int[]> numbers;

public:
    MyClass(int s) : size(s)
    {
        numbers = make_unique<int[]>(s);
    }
};

int main()
{
}