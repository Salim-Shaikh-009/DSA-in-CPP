#include <iostream>
#include <array>
using namespace std;

int main()
{
    int arr[4] = {2, 3, 1, 4};
    cout << "Array using noramal method" << endl;
    for (int i = 0; i < 4; i++)
    {
        cout << arr[i] << "  ";
    }
    cout << endl;

    // using STL

    array<int, 6> a = {10, 20, 30, 40, 50, 60}; // array created using STL

    cout << ("Array using STL") << endl;
    for (int i : a) // 0 idx to array of last idx
    {
        cout << i << " "; // print i index in (i:a)  all elment in array
    }
    cout << endl;

    cout << "Array is empty : " << a.empty() << endl; // to cheking empty or not
    cout << "Fornt of Element in Array : " << a.front() << endl;
    cout << "Last Element in array : " << a.back() << endl;
}