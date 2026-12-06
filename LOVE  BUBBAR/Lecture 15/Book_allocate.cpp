#include <iostream>
using namespace std;

bool getpossible(int arr[], int student, int bookp, int mid)
{
    int studentcount = 1;
    int pagesum = 0;

    for (int i = 0; i < student; i++)
    {
        if (pagesum + arr[i] <= mid)
        {
            pagesum += arr[i];
        }

        else
        {
            studentcount++;
            if (studentcount > bookp || arr[i] > mid)
            {
                return false;
            }
            pagesum = arr[i];
        }
    }
    return;
}

int book_allocation(int arr[], int student, int bookp)
{
    int st = 0;
    int sum = 0;
    for (int i = 0; i < bookp; i++)
    {
        sum += arr[i];
    }
    int end = sum;
    int ans = 0;

    while (st <= end)
    {
        int mid = st - (end - st);
        if (getpossible(arr, student, bookp, mid))
        {
            ans = mid;
            end = mid - 1;
        }
        else
        {
            st = mid + 1;
        }
    }
    return ans;
}
int main()
{
}
