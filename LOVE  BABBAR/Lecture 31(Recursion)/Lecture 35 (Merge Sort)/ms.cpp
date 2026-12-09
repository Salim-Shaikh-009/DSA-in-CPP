#include <iostream>
using namespace std;

void marge(int *arr, int st, int end){
    int mid = st+(end-st)/2;

    int len1 = mid-st+1;
    int len2 = end-mid;

    //dynamic memory
    int *first = new int[len1];
    int *sec = new int[len2];

    //copy values
    int k=st;
    for(int i=0; i<len1; i++){
        first[i] = arr[k++];
    }

    k = mid+1;
    for(int i=0; i<len2; i++){
        sec[i] = arr[k++];
    }
   

    //merge value
    int i=0; int j=0; k=st;
    while (i<len1 && j<len2)
    {
        if(first[i] < sec[j]){
            arr[k++] = first[i++];
        }
        else{
            arr[k++] = sec[j++];
        }
    }

    while (i<len1)
    {
        arr[k++] = first[i++];
    }

    while (j<len2)
    {
        arr[k++] = sec[j++];
    }

    delete[] first;
    delete[] sec;

}

void margeSort(int *arr, int st, int end){
    if(st >= end){
        return;
    }

    int mid = st+(end-st)/2;

    margeSort(arr, st, mid);

    margeSort(arr, mid+1, end);

    marge(arr, st, end);


}


int main()
{
   int arr[7] = {38, 27, 43, 3, 9, 82, 10};
    int st = 0;
    int end = 6;
    margeSort(arr, 0, 6);

    for(int i=0; i<7; i++){
        cout<<arr[i]<<"  ";
    }


}