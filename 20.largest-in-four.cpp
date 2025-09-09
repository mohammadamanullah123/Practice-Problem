#include<iostream>
using namespace std;

int main(){
    int a,b,c,d;
    cout<<"Enter the values of a b c d : ";
    cin>>a>>b>>c>>d;

    if((a>b && a>c && a>d)){
        cout<<"largest number "<<a;
    }else if((b>a && b>c && b>d)){
        cout<<"largest number "<<b;
    }else if((c>a && c>b && c>d)){
        cout<<"largest number "<<c;
    }else{
        cout<<"largest number "<<d;
    }
    return 0;
}