#include <iostream>
#include <iomanip>
using namespace std;

const double PENNY_VALUE = 0.01;
const double NICKEL_VALUE = 0.05;
const double DIME_VALUE = 0.10;
const double QUARTER_VALUE = 0.25;
const int MAX = 2;
const int MIN = 1;

int main(){

    double penny = 0;
    double nickel = 0;
    double dime = 0;
    double quarter = 0;
    double total = 0;

    cout << "Welcome to the Money Game!!" << endl;
    cout << "Try to land between 1.00 and 2.00" << endl;
    cout << "_________________________________" << endl;

    cout << "How many pennies? :";
    cin >> penny;
    cout << endl;

    cout << "How many nickels? :";
    cin >> nickel;
    cout << endl;

    cout << "How many dimes? :";
    cin >> dime;
    cout << endl;

    cout << "How many quarters? :";
    cin >> quarter;
    cout << endl;

    total = (penny * PENNY_VALUE) + (nickel * NICKEL_VALUE) + (dime * DIME_VALUE) + (quarter * QUARTER_VALUE);

    if(total > MAX){
        cout << "OOPS YOU WENT OVER $2.00" << endl;
    }else if(total < MIN){
        cout << "OOPS YOU WENT UNDER $1.00" << endl;
    }else{
        cout << "HOORY YOU WON" << endl;
    }

    cout << "TOTAL VALUE: " << setprecision(2) << fixed << total << endl;

    return 0;
}

