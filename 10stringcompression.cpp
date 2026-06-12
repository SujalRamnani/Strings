#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<char> arr={'a','a','b','b','b','c','c','c'};
    int n=arr.size();
        int indx=0;
        for(int i=0;i<n;i++){
            char ch=arr[i];
            int count=0;
            while(i<n && arr[i]==ch){
                count++;
                i++;
            }
            if (count==1) {
                arr[indx]=ch;
                indx++;
            }
            else{ ///agar count 1 se jyada hai tab
            arr[indx]=ch; //pehle character ko rakho uske baad number ko//
            indx++;
            string c=to_string(count);
            for(int i=0;i<c.length();i++){
                arr[indx]=c[i];
                indx++;
            }
            }
            i--;
        }
        cout<< indx;
        
    return 0;
}