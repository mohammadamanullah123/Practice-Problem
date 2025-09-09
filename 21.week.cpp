#include<iostream>
using namespace std;

int main(){
    int weeks;
    cout << "Enter the number of weeks 1-7: ";
    cin >> weeks;
    if(weeks == 1) {
        cout << "Monday" << endl;
    }
    else if(weeks==2){
        cout <<"tuesday"<<endl;
    }
     else if(weeks==3){
        cout <<"wednesday"<<endl;
    }
     else if(weeks==4){
        cout <<"thursday"<<endl;
    }
     else if(weeks==5){
        cout <<"friday"<<endl;
    }
     else if(weeks==6){
        cout <<"saturday"<<endl;
    }
     else if(weeks==7){
        cout <<"sunday"<<endl;
    }
    else {
        cout << "Invalid input! Please enter a number between 1 and 7 days......" << endl;
    }
    return 0;
}