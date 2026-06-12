// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     string s;
//     cin>>s;
//     string m=s;
//     reverse(s.begin(),s.end());
//     if (s==m) cout<<"Yes palindrome";
//     else cout<<"Not palindrome";
//     return 0;
// }


#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
     cin>>s;
     int n=s.length();
     int i=0,j=n-1;
     while(i<=j){
        if (s[i]!=s[j]){
            cout<<"Not plaindrome";
            return 0;
        }
        i++;
        j--;
     }
     cout<<"yes palindrome";
    return 0;
}
