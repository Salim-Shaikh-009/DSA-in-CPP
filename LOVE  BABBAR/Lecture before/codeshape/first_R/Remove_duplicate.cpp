#include<iostream>
#include<vector>
using namespace std;
#include<algorithm>


int removeDuplicates(vector<int> &a) {
    int j = 0;

    for(int i = 1; i < a.size(); i++){
        if(a[i] != a[j]){
            j++;
            a[j] = a[i];
        }
    }

    return j+1;
}

int main(){
    vector<int> a = {1,1,1,1,1,1,1,1,2,2,2,2,3,3,3,6,8,9};
    int ans = removeDuplicates(a);
    cout<<ans<<endl;
    for(int i=0; i<ans; i++){
        cout<<a[i]<<"  ";
    }
}
