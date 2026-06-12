// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     string s="siddharth";int n=s.length();
//     unordered_map<char,int> mp;
//     for(int i=0;i<n;i++) mp[s[i]]++;

//     int maxi=INT_MIN;
//     char ans;
//     for(auto it:mp){
//         if (it.second>maxi){
//             maxi=it.second;
//             ans=it.first;
            
//         }
//     }
//      cout<<ans;
//     return 0;
// }



// ////  for(auto it:mp){
//         if (it.second==maxi) cout<<it.first;
// }   agar saare most frequent character chahiye toh ye kar sakte hai



#include<bits/stdc++.h>
using namespace std;
int main(){
     string s="siddharth";int n=s.length();
     vector<int> freq(26,0);
     for(int i=0;i<n;i++){
        char ch=s[i];
        freq[ch-'a']++;
     }
     int maxi=INT_MIN;
     char ans;
     for(int i=0;i<freq.size();i++){
       if (freq[i]>maxi){
        maxi=freq[i];
        ans=i+'a';
       }

     }
     cout<<ans<<" "<<maxi;
    return 0;
}