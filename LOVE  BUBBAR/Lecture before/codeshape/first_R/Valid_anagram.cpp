#include <iostream>
#include<algorithm>
using namespace std;


bool pd(string a, string b){
    if(a.length() != b.length()){
        return false;
    }

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    return a==b;
}

int main() {
    string a ="anagram";
    string b = "nagaram";

    bool ans = pd(a, b);
    cout<<ans<<endl;

    return 0;
}

