#include<bits/stdc++.h>
using namespace std;

int main() {
    int n,a,count0 = 0,count1 = 0,count = 0;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a;
        while(a>0) {
            int temp = a % 2;
            a = a/2;
            if (temp == 0) {
                count0++;
            } else {
                count1++;
            }
        }
        if (count0 == count1)  count++;
        count0 = 0;
        count1 = 0;
    }
    cout << count << "\n";
}