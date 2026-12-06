#include <iostream>
#include<algorithm>
using namespace std;


void pd(const string &a) {
    int count=0;
    for(int i=0; i<a.size(); i++){
        char ch = tolower(a[i]);
        if(ch=='a' || ch=='e'|| ch=='i'|| ch=='o' || ch=='u'){
            count++;
        }
    }
    cout<<count<<endl;
}

int main() {
    string a ="A man, a plan, a canal: Panama";

    pd(a);

    
    return 0;
}