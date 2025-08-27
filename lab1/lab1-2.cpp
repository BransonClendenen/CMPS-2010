#include <iostream>
using namespace std;

int main(){
    int x = 1337;
    int y = 42;

    double a = 86.7 , b = 5.309;

    cout << "The first integer is " << x << ".\n";
    cout << "The second interger is " << y << ".\n";
    
    cout << "The sum is " << x + y << ".\n"; 
    cout << "The difference is " << x - y << ".\n";
    cout << "The product is " << x * y << ".\n";
    cout << "The quotient is " << x / y;
    cout << " with a remainder of " << x % y << ".\n";

    cout << endl << endl;

    cout << "The first double is " << a << ".\n";
    cout << "The second double is " << b << ".\n";

    cout << "The sum is " << a + b << ".\n"; 
    cout << "The difference is " << a - b << ".\n";
    cout << "The product is " << a * b << ".\n";
    cout << "The quotient is " << a / b;

    cout << endl;

    return 0;
}
