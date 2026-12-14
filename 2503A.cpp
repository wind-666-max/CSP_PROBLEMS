#include <bits/stdc++.h>
using namespace std;

int b,c,l,r;
int f(int x){
    return (x)*(x) + b*(x) +c;
}

int main(){
    cin >> b >> c >> l >> r;
    int delt = l%2;
    int num = (r - l - l%2)/2 +1;
    long long s = 0,idx = l + delt;
    for(int i = 0; i < num; i++){
        s += 2*f(idx);
        idx += 2; 
    }
    cout << s << '\n';
    return 0;
}

