#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;
    if(n<=1){
        return 0;
    }

    for(int i=2;i<=n;i++){
        if(n%i==0){
            cout<<"Not prime ";
        }else{
            cout<<"prime";
        }
    }
    return  0;
}