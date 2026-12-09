#include <iostream>
using namespace std;

void check(int arr[], int n)
{

    int even_num = 0, odd_num = 0;

    for (int i = 0; i <= n; i++)
    {

        if (arr[i] % 2 == 0)
        {

            cout << arr[i] << endl;
            even_num++;
        }

        else
        {
            cout << arr[i] << endl;
            odd_num++;
        }
    }
    cout << "total even num :" << even_num << endl;
    cout << "total odd bum :" << odd_num << endl;
}

int main()
{
    int num;
    cout << "Enter num :";
    cin >> num;

    int arr[100] = {2, 4, 5, 84, 2, 4, 8, 1, 5, 82, 4, 8, 2, 1, 2};

    check(arr, num);
}