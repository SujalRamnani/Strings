#include<bits/stdc++.h>
using namespace std;
bool isPerfect(int no){
    for(int i=1;i<=no;i++){
        if (i*i==no){
            return true;
        }
    }
    return false;
}
int closeSubtractPerfect(int no){
    int temp=no;
    int count=0;
    while(true){
        if(isPerfect(temp)) break;
        else{
            temp=temp-1;
            count++;
        }
    }
    return count;
}
int main(){
    int no;cin>>no;
   int num=closeSubtractPerfect(no);
   cout<<num;cout<<endl;
   cout<<no-num;
    return 0;
}