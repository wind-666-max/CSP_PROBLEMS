#include <bits/stdc++.h>
using namespace std;

//1000 1 5
//19 5 3
long long n;
int m,k;

long long robots(long long x) {
    long long remain = n;
    long long i=1;
    for(; i < m+1 ; i++ ){
        long long bad = (remain * k + 99)/100;
        long long lost = bad + x;
        remain = remain - lost;
        // cout << "remain: " << remain << " bad: " << bad << " lost: " << lost << endl;
        if(remain < 0) break;
    }
    return i - 1;
}

int main() {
    cin >> n >> k >> m;

    long long low = 0, hig = n, ans = 0;
    while(low <= hig){
        long long mid = (low + hig) /2;
        if(robots(mid) >=m){
            ans = mid;
            low = mid + 1;
        }else{
            hig = mid - 1;
        }
    }
    cout << ans << '\n';
}
