#include <iostream>
using namespace std;

int main()
{

    char a = 'a';
    int a1 = 2;
    float a2 = 3445.19945;
    double a3 = 1511.1144;

    int data0 = sizeof(a);
    int data = sizeof(a) * 8;
    cout << "charector  bytes  : " << data0 << "    bit  : " << data << endl;

    int data11 = sizeof(a1);
    int data1 = sizeof(a1) * 8;
    cout << "integer    bytes  : " << data11 << "    bit  : " << data1 << endl;

    int data22 = sizeof(a2);
    int data2 = sizeof(a2) * 8;
    cout << "float      bytes  : " << data22 << "    bit  : " << data2 << endl;

    int data33 = sizeof(a3);
    int data3 = sizeof(a3) * 8;
    cout << "double     bytes  : " << data33 << "    bit  : " << data3 << endl;
}