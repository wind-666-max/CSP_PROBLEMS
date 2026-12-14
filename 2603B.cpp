#include <bits/stdc++.h>
using namespace std;

struct FT {
    int cups;
    long double per_cup;
};

struct OT {
    int cups;
    int gain;    
};

int main() {

    int n,m;
    cin >> n >> m;

    long double total = 0;
    vector<FT> f;
    vector<OT> o;

    for (int i = 0; i < n; i++) {
        int type, t, a, b;
        cin >> type >> t >> a >> b;
        total += t;
        if (type == 0) {
            f.push_back({a, (long double)b / a});
        } else {
            o.push_back({a, b});
        }
    }

    sort(f.begin(), f.end(), [](const FT &x, const FT &y) {
        return x.per_cup > y.per_cup;
    });

    vector<long double> f_gain(m+1, 0.0);

    for (int c = 0; c <= m ;c++) {
        int remain = c;
        long double gain = 0.0;

        for (const auto &task :f) {
            if (remain <= 0) break;

            if (remain >= task.cups){
                gain += task.cups * task.per_cup;
                remain -= task.cups;
            } else {
                gain += remain * task.per_cup;
                remain = 0;
            }
        }
        f_gain[c] = gain;
    }

    vector<int> dp(m+1, 0);

    for (const auto &task : o) {
        for (int c = m; c >= task.cups; c--) {
            dp[c] = max(dp[c], dp[c - task.cups] + task.gain);
        }
    }

    long double max_gain = 0.0;
    for (int used = 0; used <= m; used++) {
        long double total_gain = f_gain[used] + dp[m - used];
        max_gain = max(max_gain, total_gain);
    }

    cout << fixed << setprecision(6) << total - max_gain << "\n";
    return 0;
}