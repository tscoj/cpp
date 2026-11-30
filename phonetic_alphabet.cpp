#include<bits/stdc++.h>
using namespace std;
int main () {
    int n;
    string s;
    cin >> n;
    cin >> s;

    for(int i = 0; i < n; i++){
        if(s[i] == 'A') cout << "Alpha ";
        if(s[i] == 'B') cout << "Bravo ";
        if(s[i] == 'C') cout << "Charlie ";
    }

    cout << endl;
    return 0;
    
}