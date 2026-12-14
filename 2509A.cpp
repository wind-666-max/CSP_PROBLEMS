#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, a, m = 0;
    cin >> n >> a;
    for(int i = 0; i < n; i++){
        double x,y;
        cin >> x >> y;
        if(x*x + y*y <= a*a) m++;
    }
    cout << 4.000000*m/n << endl;
    return 0;
}