#include <iostream>
#include <vector>
using namespace std;

void bubble_sort(vector<int> &arr)
{

    for (int i = 1; i < arr.size(); i++)
    {

        for (int j = 0; j < arr.size() - i; j++)
        {

            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
        cout << endl;
    }
}
void print(vector<int> &arr)
{
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << "  ";
    }
}

int main()
{
    vector<int> arr = {13, 7, 14, 8, 3, 1, 19, 6, 17, 22, 781, 3, 786};

    bubble_sort(arr);
    print(arr);
}