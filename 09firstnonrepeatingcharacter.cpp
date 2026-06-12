#include<bits/stdc++.h>
using namespace std;
int main(){
    string s="geeksforgeeks";
    int n=s.length();
        unordered_map<char,int> mp;
        for(int i=0;i<n;i++) mp[s[i]]++;
        for(int i=0;i<n;i++){
            if (mp[s[i]]==1) {
                cout<<s[i];
                return 0;
            }
        }
        cout<<'$';
    return 0;
}