

#include <iostream>
using namespace std;
#include <vector>

int row_sum(int arr[][10], int row, int col)
{
    int max_sum = INT32_MIN;
    for (int irow = 0; irow < row; irow++)
    {
        int sum = 0;
        for (int icol = 0; icol < col; icol++)
        {
            sum += arr[irow][icol];
        }
        if (max_sum < sum)
        {
            max_sum = sum;
        }
        cout << "idx of " << irow << " is " << sum << endl;
        }
    cout << endl;
    cout << "Max sum is : " << max_sum << endl;
}

int col_sum(int arr[][10], int row, int col)
{
    int max_sum = INT32_MIN;
    for (int irow = 0; irow < col; irow++)
    {
        int sum = 0;
        for (int icol = 0; icol < row; icol++)
        {
            sum += arr[icol][irow];
        }
        if (max_sum < sum)
        {
            max_sum = sum;
        }
        cout << "idx of " << irow << " is " << sum << endl;
    }
    cout << endl;
    cout << "Max sum is : " << max_sum << endl;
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
    // caling sum
    row_sum(arr, row, col);
    cout << endl;
    col_sum(arr, row, col);
}