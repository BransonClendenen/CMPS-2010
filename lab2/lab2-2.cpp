#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main(){
    
    double x;
    int y = 20;

    cout << "Please enter a decimal: " ; 
    cin >> x;

    cout << left << setw(y) << "SINE: " << right << setw(y) << sin(x) << endl;
    cout << left << setw(y) << "COSINE: " << right << setw(y) << cos(x) << endl;
    cout << left << setw(y) << "TANGENT: " << right << setw(y) << tan(x) << endl;
    cout << left << setw(y) << "EXPONENT: " << right << setw(y) << pow(x,x) << endl;
    cout << left << setw(y) << "LOG: " << right << setw(y) << log(x) << endl;
    cout << left << setw(y) << "SQUARE ROOT: " << right << setw(y) << sqrt(x) << endl;

    return 0;
}
