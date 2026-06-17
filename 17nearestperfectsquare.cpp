#include<bits/stdc++.h>
using namespace std;
bool isPerfect(int no){
    for(int i=1;i<=no;i++){
        if (i*i==no) return true;
    }
    return false;
}
int addNumber(int no){
    int temp=no;int count=0;
    while(true){
        if (isPerfect(temp)){
            break;
        }
        else{
            temp=temp+1;
            count=count+1;
        }
    }
    return count;
}

int subtractNumber(int no){
    int count=0;int temp=no;
    while(true){
        if (isPerfect(temp)) break;
        else{
            temp=temp-1;
            count=count+1;
        }
    }
    return count;
}
int main(){
    int no;cin>>no;

    int addition=addNumber(no);
    cout<<addition<<" "<<no+addition;
    cout<<endl;

    int subtraction=subtractNumber(no);
    cout<<subtraction<<" "<<no-subtraction;
    cout<<endl;

    if (addition<subtraction) cout<<"Nearest perfect square"<<no+addition;
    else if (addition>subtraction) cout<<"Nearest perfect square"<<no-subtraction;

    return 0;
}