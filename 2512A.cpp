#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    long long a[10000];
    int S[100][1000],T[100][1000];
    int lenS[100],lenT[100];
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }
    for(int i = 0; i < m; i++){
        int x;
        cin >> x;
        lenS[i] = x;
        for(int j = 0; j < x; j++){
            cin >> S[i][j];
        }
    }
    for(int i = 0; i < m; i++){
        int x;
        cin >> x;
        lenT[i] = x;
        for(int j = 0; j < x; j++){
            cin >> T[i][j];
        }
    }
        for(int i = 0; i < m; i++){
            if(lenS[i] != lenT[i]){
                cout << "wrong\n";
                continue;
            }
            else{
                int flag = 0;
                for(int j = 0; j < lenS[i]; j++){
                    if(a[S[i][j]] != a[T[i][j]]){
                        cout << "wrong\n";
                        flag = 1;
                        break;
                    }
                }
                if(!flag) cout << "correct\n";
            }
        }
    return 0;
}