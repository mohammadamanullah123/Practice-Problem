#include<iostream>
using namespace std;

int main(){
    double P,R,T,SI;
    cout<<"Enter principle 'P': ";
    cin>>P;
    cout<<"Enter the rate of interest: ";
    cin>>R;
    cout<<"Enter the time :";
    cin>>T;

    SI=(P*R*T)/100;

    cout<<"Simple interest is: "<<SI;
}