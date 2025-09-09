//=====================================================================
// #include<iostream>
// using namespace std;

// int main(){
//     int DD,MM,YYYY;
//     cout<<"DD/MM/YYYY: ";
//     cin>>DD>>MM>>YYYY;

//     cout<<"DAY -- "<<DD<<" "<<"MONTH -- "<<MM<<" "<<"YEAR -- "<<YYYY;
// }

//==========================================================================

#include <iostream>
#include <string>
using namespace std;

int main() {
    string date;
    cout << "Enter date in format DD/MM/YYYY: ";
    cin >> date;   // e.g. 27/11/2022

    string day   = date.substr(0, 2);  // first 2 chars = day
    string month = date.substr(3, 2);  // from index 3, length 2 = month
    string year  = date.substr(6, 4);  // from index 6, length 4 = year

    cout << "Day - " << day 
         << ", Month - " << month 
         << ", Year - " << year << endl;

    return 0;
}
