#include<iostream>
#include<vector>
using namespace std;
#include<algorithm>

void roted_arr(vector<int> &a, int k) {
    int n = a.size();

    k = k % n;

    //all arrayrevarse 
    reverse(a.begin(), a.end());

    //starting part of array revarse 
    reverse(a.begin(), a.begin()+k);

    //endpoint revarse
    reverse(a.begin()+k, a.end());

}

int main(){
    int k = 5;
    vector<int> a = {7,8,9,1,2,3,4,5};
    roted_arr(a, k);
    for(int i=0; i<a.size(); i++){
        cout<<a[i]<<"  ";
    }
}

