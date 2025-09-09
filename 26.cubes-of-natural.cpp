#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the natural number : ";
    cin>>n;
    int square=0;
    for(int i=1;i<=n;i++){
        square+=i*i*i;
    }
    cout<<"cubes of natural  number is = "<<square;
}