#include <iostream>
using namespace std;

void left_side(int arr[], int size)
{

    int n = 0;
    for (int i = 0; i < size; i++)
    {

        if (arr[i] == 0)
        {
            // cout << " befor : " << arr[i] << endl;
            // cout << " sequ befor : " << arr[n] << endl;
            swap(arr[n], arr[i]);

            // cout << " after swap : " << arr[i] << endl;
            // cout << " sequ : " << arr[n] << endl;

            n++;
        }

        // cout << arr[i] << "  ";
    }

    cout << "\n";
    for (int i = 0; i < size; i++)
    {

        cout << arr[i] << "  ";
    }
}

int main()
{

    int size = 13;
    int arr[20] = {0, 1, 1, 1, 1, 0, 1, 0, 1, 0, 1, 1, 0, 1};
    left_side(arr, size);
}
