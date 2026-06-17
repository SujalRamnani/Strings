//Given an input string, convert each character to its corresponding ASCII value. 
//Then, for each ASCII value, find the nearest perfect square. 
//Finally, construct and print a new word using the characters that correspond to these nearest perfect square ASCII values
#include<bits/stdc++.h>
using namespace std;
int nearstPerfectSquare(int value){
int ans=sqrt(value);
int lower=ans*ans;
int upper=(ans+1)*(ans+1);
if (value-lower<=value-upper) return lower;
else return upper;
}
int main(){
    string s;
    cin>>s;
    string ans="";
    for(int i=0;i<s.length();i++){
        char ch=s[i];
        int ascii=(int)ch;
        int val=nearstPerfectSquare(ascii);
        //convvert this perfect sqaure back to character and add to ans
        ans+=(char)val;
        
    }
    cout<<ans;
    return 0;
}