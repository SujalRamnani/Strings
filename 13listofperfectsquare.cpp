#include<bits/stdc++.h>
using namespace std;
bool isPerfect(int no){
    for(int i=1;i<=no;i++){
        if (i*i==no) return true;
    }
    return false;
}
int main(){
    int start;cin>>start;
    int end;cin>>end;

    while(start<=end){
        if(isPerfect(start)){
            cout<<start<<" ";
            
        }
        start++;

    }

    return 0;
}