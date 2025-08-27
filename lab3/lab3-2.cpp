#include <iostream>
using namespace std;

int main(){

int num1;
int num2;
char mathOp;

    cout << endl << "Math Calculator" << endl;
    cout << "Enter an integer: ";
    cin >> num1;
    cout << endl << "Enter another integer: ";
    cin >> num2;
    cout << endl << "Enter a single math operator: ";
    cin.ignore();
    mathOp=cin.get();
    cout << endl;
    
    
    cout << "Your answer is: " << endl;
    cout << num1 << mathOp << num2 << "=";

    switch(mathOp){
        case '+':
           cout << num1 + num2 << endl;
           break;
        case '-':
           cout << num1 - num2 << endl;
           break;
        case '*':
           cout << num1 * num2 << endl;
           break;
        case '/':
           cout << num1 / num2 << endl;
           break;
        case '%':
           cout << num1 % num2 << endl;
           break;
        default:
           cout << "Invalid operator";
    }


    return 0;
}
