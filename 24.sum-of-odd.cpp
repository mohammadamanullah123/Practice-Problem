#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the natural number : ";
    cin>>n;
    int sum=0;
    for(int i=1;i<=n;i++){
        if(i%2==1){
            sum+=i;
        }
    }
    cout<<"sum of natural odd number is = "<<sum;
}