
#include <iostream>
using namespace std;

int col_sum(int arr[][10], int row, int col)
{
    int max_sum = INT32_MIN;
    for (int j = 0; j < col; j++)
    {
        if (j % 2 == 0)
        {
            for (int i = 0; i < row; i++)
            {
                cout << arr[i][j] << "  ";
            }
        }
        else
        {
            for (int i = row - 1; i >= 0; i--)
            {
                cout << arr[i][j] << "  ";
            }
        }
        cout << endl;
    }
}

int main()
{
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

    cout << endl;
    col_sum(arr, row, col);
}