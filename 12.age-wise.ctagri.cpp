#include<iostream>
using namespace std;

int main(){
    int age;
    cout<<"Enter your age: ";
    cin>>age;
    if(age<5){
        cout<<"You are child"<<endl;
    }else if(age<15){
        cout<<"You are teenager "<<endl;
    }else if(age<25){
        cout<<"You are adult "<<endl;
    }else if(age>25){
        cout<<"You are Senior ";
    }else{
        cout<<"Plz Enter valid Age: ";
    }
    return 0;
}