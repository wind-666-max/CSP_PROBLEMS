// CSP 2026-05 第 1 题 · 银行家舍入
// 输入 n 个数，形如 "xxx.x"（整数部分任意长，小数部分一位）
// 输出两行：第一行普通四舍五入结果，第二行银行家舍入结果，各 n 个数
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> normal(n), banker(n);
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        size_t dot = s.find('.');
        // 整数部分可能很长，用 long long，绝不经过 double
        long long a = stoll(s.substr(0, dot));
        int b = (dot == string::npos) ? 0 : s[dot + 1] - '0';

        normal[i] = a + (b >= 5);                       // 四舍五入：5 也进
        banker[i] = a + (b > 5 || (b == 5 && (a & 1))); // .5 向偶数靠
    }

    for (int i = 0; i < n; i++) cout << normal[i] << " \n"[i == n - 1];
    for (int i = 0; i < n; i++) cout << banker[i] << " \n"[i == n - 1];
    return 0;
}
