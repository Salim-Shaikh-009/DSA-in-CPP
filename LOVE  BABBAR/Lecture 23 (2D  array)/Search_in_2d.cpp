

#include <iostream>
using namespace std;
#include <vector>

bool search(int arr[][10], int row, int col, int target)
{
    for (int irow = 0; irow < row; irow++)
    {
        for (int icol = 0; icol < col; icol++)
        {
            if (arr[irow][icol] == target)
            {
                return 1;
            }
        }
    }
    return 0;
}

int main()
{

    int target;
    int row;
    int col;
    cout << "Enter row and col :";
    cin >> row >> col;
    int arr[10][10];
    cout << "Enter value :" << endl;
    for (int irow = 0; irow < row; irow++)
    {
        for (int icol = 0; icol < col; icol++)
        {
            cin >> arr[irow][icol];
        }
    }

    cout << "Display 2D array : " << endl;
    for (int irow = 0; irow < row; irow++)
    {
        for (int icol = 0; icol < col; icol++)
        {
            cout << arr[irow][icol] << "  ";
        }
        cout << endl;
    }
    cout << "Give target : ";
    cin >> target;

    // caling search
    if (search(arr, row, col, target))
    {
        cout << "Find" << endl;
    }
    else
    {
        cout << "Not found";
    }
}