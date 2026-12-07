#include<bits/stdc++.h>
using namespace std;
int main () {
    int k;
    cin << k;
    vector<vector<string>> a[4 + 1];

    for(int i = 1; i <= 4; i++){
        for(int j = 1; j <= 4; j++){
            cin >> a[i][j];
        }
    }   

    int sum = 0;
    bool so = true;
    for(int i = 1; i <= 4; i++){
        sum = 0;
        for(int j = 1; j <= 4; j++){
            if(a[i][j] >= '1' && a[i][j] <= '9'){
                sum = sum + a[i][j];
            }
        }
        if(sum > k){
            so = false;
        }
    }

    if(!so){
        cout << "YES";
    }
    else{
        cout << "NO";
    }
    
    cout << endl;
    return 0;

}