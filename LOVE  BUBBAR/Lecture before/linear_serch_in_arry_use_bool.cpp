#include <iostream>
using namespace std;

bool serach(int arr[], int size, int key)
{

    for (int i = 0; i < size; i++)
    {

        if (arr[i] == key)
        {
            return true;
        }
    }
    return false;
}

int main()
{
    int size, key;
    cout << "Enter size and key :";
    cin >> size >> key;

    int arr[100] = {2, 4, 10, 5, 9, 4, 8, 11, 14, 21, 1, 6, 7};

    int ans = serach(arr, size, key);

    if (ans)
    {
        cout << key << " is present";
    }
    else
    {
        cout << key << " is Apsent";
    }
}