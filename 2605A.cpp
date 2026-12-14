#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> normal(n), banker(n);
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        size_t dot = s.find('.');   // 找到小数点位置
        long long a = stoll(s.substr(0, dot));      // 整数部分可能很长，用 long long
        int b = (dot == string::npos) ? 0 : s[dot + 1] - '0';
        
        normal[i] = a + (b >= 5);                        // 5 也进
        banker[i] = a + (b > 5 || (b == 5 && (a & 1)));  // .5 向偶数靠
    }

    for (int i = 0; i < n; i++) cout << normal[i] << " " << banker[i] << " \n";
    return 0;
}