#include<iostream>
using namespace std;

int main(){
    double CP,SP;

    cout<<"Enter the cost price per darzan 'CP' :";
    cin>>CP;
    cout<<"Enter the selling price  per darzon 'SP': ";
    cin>>SP;

    double totalcp=(CP/12.0)*25;
    double totalsp=(SP/12.0)*25;

    if(totalsp>totalcp){
        cout<<"Prohit"<<totalsp-totalcp;
    }else if(totalcp>totalsp){
        cout<<"Loss"<<totalcp-totalsp;
    }else{
        cout<<"No loss , No profit ";
    }
    return 0;
}