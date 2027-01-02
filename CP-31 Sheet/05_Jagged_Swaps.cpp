#include<bits/stdc++.h>
using namespace std;


// This is the solution i came up with while solving. But TC is O(n^2) and SC is O(n).
int main(){
    int t;
    cin >> t;

    while(t--){
        long long n;
        cin >> n;

        vector<long long> a(n);
        for(int i=0;i<n;i++){
            cin >> a[i];
        }
        vector<long long> copy_a = a;
        sort(a.begin(),a.end());
        for(int i=0;i<n;i++){
            for(int i=0;i+2<n;i++){
                if(copy_a[i+1]>copy_a[i] && copy_a[i+1]>copy_a[i+2]){
                    swap(copy_a[i+1],copy_a[i+2]);
                }
            }
        }

        if(copy_a == a) cout<<"YES"<<endl;
        else cout << "NO" << endl;
    }
    return 0;
}

// Optimized solution -- if a[0] is 1, permutation can be sorted else its not possible

int main(){
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin >> a[i];
        }
        

        if(a[0] == 1) cout<<"YES"<<endl;
        else cout << "NO" << endl;
    }
    return 0;
}
