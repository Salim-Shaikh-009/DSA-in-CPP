#include<iostream>
#include<vector>
using namespace std;

int  st_surraunding_acending(vector<int> &arr, int st, int end){
    int rep_st = arr[st];
    int cnt = 0;
    for(int i=st+1; i<=end; i++){
        if(arr[i] <= rep_st){
            cnt++;
        }
    }

    //corect postion of pivot
    int idx_pivot  = st+cnt;
    swap(arr[st], arr[idx_pivot]);

    //sorting
    int idx_st = st;
    int idx_end = end;

    while(idx_st < idx_pivot && idx_end > idx_pivot){
        while(arr[idx_st] <= arr[idx_pivot]){
            idx_st++;
        }
        while(arr[idx_end]>= arr[idx_pivot]){
            idx_end--;
        }

        //swap only one element
        if(idx_st < idx_pivot && idx_end > idx_pivot){
            swap(arr[idx_st++], arr[idx_end--]);
        }
    }

    return idx_pivot;

}


void quick_sort(vector<int>&arr, int  st, int end){
    if(st>=end){
        return;
    }

    int p =  st_surraunding_acending(arr, st, end);

    //solve left  part
    quick_sort(arr, st, p-1);

    //solve right part
    quick_sort(arr, p+1, end);

}



int main(){
    vector<int> arr = {8,9,3,7,1,6,2,4};
    int n = arr.size();
    
    cout<<endl;
    quick_sort(arr, 0, n-1);

    for(int i=0; i<arr.size(); i++){
        cout<<arr[i]<<"  ";
    }cout<<endl;
    cout<<endl;
}