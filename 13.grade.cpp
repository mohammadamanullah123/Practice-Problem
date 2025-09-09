#include<iostream>
using namespace std;

int main(){
    int marks=100;
    cout<<"Enter your marks: ";
    cin>>marks;
    if(marks>=85){
        cout<<"Grade A";
    }else if(marks>=75){
        cout<<"Grade B";
    }else if(marks>=65){
        cout<<"Grade C";
    }else if(marks>=55){
        cout<<"Grade D";
    }else if(marks>=45){
        cout<<"Grade E";
    }else if(marks>=35){
        cout<<"Pass";
    }else{
        cout<<"Fail";
    }
    return 0;
}