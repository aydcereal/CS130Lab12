#include <iostream>
using namespace std;

int *myfn(){
    int num = 100;
    int *ptr = new int;
    *ptr = num;
    cout << "in the function "<< *ptr << endl;
    return ptr;
}

int main(){
    int *ptr;
    ptr = myfn();
    cout << "In main : " << *ptr << endl;

}