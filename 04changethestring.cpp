#include<bits/stdc++.h>
using namespace std;
char changeToSmall(char &ch){
      ch=tolower(ch);
      return ch;
      
  }
  char changeToCapital(char &ch){
      ch=toupper(ch);
      return ch;
  }
int main(){
    string s="abCD";
    int n=s.length();
        for(int i=0;i<n;i++){
            if (s[0]>='a' && s[0]<='z'){ //pehle alphabet agar small ho tab
                if (s[i]>='a' && s[i]<='z') continue;
                else if (s[i]>='A' && s[i]<='Z') changeToSmall(s[i]);
            }
            else if (s[0]>='A' && s[0]<='Z'){
                ///pehla alphabet agar captial ho tab
                if (s[i]>='A' && s[i]<='Z')  continue;
               else if (s[i]>='a' && s[i]<='z') changeToCapital(s[i]);
                
            }
            
        }
        cout<< s;

    return 0;
}