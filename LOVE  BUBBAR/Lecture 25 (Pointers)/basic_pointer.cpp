#include <iostream>
using namespace std;

int main()
{
    int a = 3;
    int *ptr = &a;
    cout << "           Adress of a : " << &a << endl;
    cout << "in ptr is addrase of a : " << ptr << " in ptr address pointed value using (*ptr) : " << *ptr;
}