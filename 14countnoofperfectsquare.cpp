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
    int count=0;

    while(start<=end){
        if(isPerfect(start)){
            count++;
            cout<<start<<" "<<endl;
            
        }
        start++;

    }
    cout<<"count:"<<count;

    return 0;
}