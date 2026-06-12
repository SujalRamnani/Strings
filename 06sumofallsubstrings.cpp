#include<bits/stdc++.h>
using namespace std;
int main(){
    string s="6759";
    int n=s.length();
    int ans=0;
    for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                string res=s.substr(i,j-i+1);
                ans+=stoi(res);
                
            }
        }
        cout<<ans;
    return 0;
}