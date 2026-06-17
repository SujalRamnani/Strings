#include<bits/stdc++.h>
using namespace std;
int main(){
    int no;cin>>no;
    for(int i=1;i<=no;i++){
        if (i*i==no){
            cout<<"Yes perfect square";
            return 0;
        }
    }
    cout<<"Not perfect square";
    return 0;
}