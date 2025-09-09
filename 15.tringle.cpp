#include<iostream>
using namespace std;

int main(){
    int a,b,c;
    cout<<"Enter the value of a: ";
    cin>>a;
    cout<<"Enter the value of b: ";
    cin>>b;
    cout<<"Enter the value of c: ";
    cin>>c;
    if(a+b>c && a+c>b && b+c>a){
        if(a==b && b==c){
          cout<<"equilateral";
        }else if(a==b || b==c || c==a){
           cout<<"Isosceles Triangle";
        }else if(a!=b || b!=c || c!=a){
           cout<<"Scalene Triangle";
        }else{
            cout<<"Enter valid number";
        }
    }
    return 0;
    
}