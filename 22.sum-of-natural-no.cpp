#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter natural number: ";
    cin>>n;
    int sum=0;
    //int sum=n*(n+1)/2;
    for(int i=1;i<=n;i++){
         sum+=i;
    }

    cout<<"Sum of natural number = "<<sum;
}