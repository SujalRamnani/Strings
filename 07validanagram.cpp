#include<bits/stdc++.h>
using namespace std;
int main(){
   string s = "anagram";
   string t = "nagaram";
     int m=s.length();
        int n=t.length();
        if (m!=n) {
            cout<<"Not anagram";
            return 0;
        }
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        for(int i=0;i<m;i++){
            if (s[i]!=t[i]) {
                cout<<"Not anagram";
            return 0;
            }
        }
        cout<<"Yes anagram";
    return 0;
}