#include <iostream>
#include<vector>
#include<climits>
using namespace std;


int pd(const vector<int> &a) {
    int sum=0;
    int maxsum = INT_MIN;
    for(int i:a){

        sum += i;

        maxsum = max(maxsum, sum);

        if(sum < 0){
           sum = 0;
        }

    }
    return maxsum;
}

int main() {
    vector<int> a = {-2,1,-3,4,-1,2,1,-5,4};

    int ans = pd(a);
    cout<<ans;

    
    return 0;
}