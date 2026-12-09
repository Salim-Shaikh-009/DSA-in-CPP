#include <bits/stdc++.h>
using namespace std;


int subarraySum(vector<int> a, int k) {
    unordered_map<int,int> mp;
    
    int sum = 0, count = 0;
    
    mp[0] = 1; // important
    
    for(int i = 0; i < a.size(); i++){
        sum += a[i];

        if(mp.find(sum - k) != mp.end()){
            count += mp[sum - k];
        }

        mp[sum]++;
    }
    return count;
}

int main() {
    vector<int> nums = {3,4,7,2,-3,1,4,2};
    int k = 7;

    cout << subarraySum(nums, k);

    return 0;
}