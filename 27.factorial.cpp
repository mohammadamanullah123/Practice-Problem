#include<iostream>
using namespace std;

int main(){
    int n,factorial=1;
    cout<<"Enter the number of N: ";
    cin>>n;
    if(n<0){
        return 0;
    }
    for(int i=1;i<=n;i++){
        factorial*=i;
    }
    cout<<"Factorial of "<<n<<" is "<<factorial;
}