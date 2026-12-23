#include <bits/stdc++.h>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long a, b, d;
        cin >> a >> b >> d;
        long long diff = abs(a - b);
        if(d<diff||(d-diff)%2!=0){
            cout<<0<<endl;
        }else if(d==diff){
            cout<<diff+1<<endl;
        }else{
            cout<<2<<endl;
        }
        
    }
    return 0;
}