#include<iostream>
using namespace std;

int main(){
    int i,j;
    cout<<"Enter the starting year: ";
    cin>>i;
    cout<<"Enter the ending year: ";
    cin>>j;
    cout<<"leap year between  "<<i<<" and "<<j<<endl;

    for(int year=i;year<=j;year++){
        if((year%400==0) || (year%4==0 && year%100 !=0)){
            cout<<year<<" ";
        }
    }
    return 0;
}