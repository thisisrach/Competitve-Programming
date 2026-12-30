#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin >> t;
    while(t--){
        long long n;
        cin >> n;
     
        string s;
        cin >> s;

        int cnt = 0;
        bool three=false;
        for(int i=0;i<n;i++){
            if(s[i] == '.') cnt++;
            if(i+2 < n && s[i] == '.' && s[i+1] == '.' && s[i+2] == '.'){
                three = true;
            }
        }
        if(!three) cout << cnt << endl;
        else cout << 2 << endl;
    }
    return 0;
}