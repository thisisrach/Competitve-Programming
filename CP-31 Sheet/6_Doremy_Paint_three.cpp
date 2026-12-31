#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        long long n;
        cin >> n;

        vector<long long> a(n);
        map<long long,int> mpp;

        for(int i=0;i<n;i++){
            cin>> a[i];
        }
        for(int i=0;i<n;i++){
            mpp[a[i]]++;
        }

        if(mpp.size() >= 3) cout <<"NO"<<endl;
        else{
            // frequency of smallest and largest elements
            long long frq1 = mpp.begin()->second;
            long long frq2 = mpp.rbegin()->second;

            if(frq1==frq2) cout<<"YES"<<endl;
            else if(n%2 == 1 && abs(frq1-frq2) == 1) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
        
    }
    return 0;
}