#include <bits/stdc++.h>
using namespace std;


vector<int> searchRange(vector<int> a, int target) {
   int st=0; int end = a.size();

   while(st<=end){
        int mid = st+(end-st)/2;

        if(a[mid]==target){
            
        }
   }



}

int main() {
    vector<int> a = {1,2,3,4,4,4,4,5};


    int target;
    cout << "Enter target: ";
    cin >> target;

    vector<int> ans = searchRange(a, target);

    cout << "First index: " << ans[0] << endl;
    cout << "Last index: " << ans[1] << endl;


    return 0;
}