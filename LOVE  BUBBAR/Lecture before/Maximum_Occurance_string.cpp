#include <iostream>
#include <map>
using namespace std;

int main()
{
    string str = "salim shaikh  aa";
    int age = 100;
    int arr[25] = {};
    int maximum_num = 0;

    for (int i = 0; i <= str.size(); i++)
    {
        char ch = str[i];
        arr[ch - 'a']++;
        cout << arr[ch - 'a'] << "  " << arr[ch - 'a'] << "  " << ch << "   " << ch - 'a' << endl;
    }
    for (int j = 0; j < 25; j++)
    {
        if (arr[j] > maximum_num)
        {
            maximum_num = arr[j];
            cout << maximum_num << "  ";
        }
    }
    cout << maximum_num << endl;
}
