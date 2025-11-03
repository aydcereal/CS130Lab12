#include <iostream>
#include <memory>

using namespace std;

class MyClass
{
    int size;
    shared_ptr<int[]> numbers;

public:
    MyClass(int s) : size(s), numbers(new int[s])
    {
        for (int i = 0; i < size; ++i)
            numbers[i] = i * 10;
    }

    void print() const
    {
        for (int i = 0; i < size; ++i)
            cout << numbers[i] << " ";
        cout << endl;
    }
};

int main()
{
    MyClass obj(5);
    obj.print();

    return 0;
}
