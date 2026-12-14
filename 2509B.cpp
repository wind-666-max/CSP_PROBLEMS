#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n,L,k = 0;
    long long a[200][200];
    cin >> n >> L;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin >> a[i][j];
        }
    }
    
    int pattern[5][9]={
        {1,1,1,1,1,1,1,1,1},
        {1,0,0,1,0,0,1,0,1},
        {1,0,0,1,1,1,1,1,0},
        {1,0,0,0,0,1,1,0,0},
        {1,1,1,1,1,1,1,0,0}
    };

    for(k = 0; k < L; k++){
        int flag = 0, Break = 0; 
        for(int i = 0; i < n-4; i++){
            for(int j = 0; j < n-8; j++){
                Break = 0;
                for(int l = 0; l < 9 && !Break; l++){
                    for(int m = 0; m < 5; m++){
                        if(pattern[m][l] == (a[i+m][j+l] >= k)){
                            continue;
                        }
                        else{
                            Break = 1;
                            break;
                        }
                    }
                }
                if(!Break) flag = 1;
            }
        }
        if(flag) cout << k << "\n";
    } 
    return 0;
}