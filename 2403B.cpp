#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    long n, m;
    cin >> n >> m;
    long a=0;

    vector<string> A(n),B(m); 
    for(long i = 0; i < n; i++){ 
        cin >> A[i];
        for(long j = 0; j < long(A[i].length()); j++){
            if(A[i][j] >= 'A' && A[i][j] <= 'Z') A[i][j] = A[i][j] - 'A' + 'a'; 
        }
    }
    for(long i = 0; i < m; i++){
        cin >> B[i];
        for(long j = 0; j < long(B[i].length()); j++){
            if(B[i][j] >= 'A' && B[i][j] <= 'Z') B[i][j] = B[i][j] - 'A' + 'a'; 
        }
    }

    sort(A.begin(),A.end());
    A.erase(unique(A.begin(),A.end()),A.end());
    sort(B.begin(),B.end());
    B.erase(unique(B.begin(),B.end()),B.end());

    long i = 0, j = 0;
    while(i < long(A.size()) && j < long(B.size())){
            if(A[i] == B[j]){
                a++; i++; j++;
            }
            else if(A[i] > B[j])  j++;
            else i++;
        }
    cout << a << '\n' << long(A.size() + B.size()) - a;
    return 0;
}
