#include <iostream>

using namespace std;

void getWholeNumber(int &num);
bool isPrime(int num);
void printFactors(int num);

int main(){

    int input;

    //askes user for a whole number

    getWholeNumber(input);

    //states whether input is prime or not

    if(isPrime(input)){
        cout << input << " is a prime number!" << endl;
    }else{
        cout << input << " is NOT a prime number!" << endl;
    }

    //prints factors of input

    cout << "The factors of " << input << " are: " << endl;
    printFactors(input);

    cout << endl;

    return 0;
}

void getWholeNumber(int &num){    
//Input and Validation

    int input;

    cout << "Please enter a whole number: ";           
    cin >> input;
    cout << endl;

    while(cin.fail() || input<0){                                                                             
       cin.clear();
       cin.ignore(9999, '\n');
       cout << "Invalid Input! Try Again: ";
       cin >> input;
    }

 

    num = input;
}

bool isPrime(int num){
//For loop, checks every iteration from 2 to num 
//If num if divisible by i, retrun false and end function
    for(int i=2; i < num; i++){
        if(num%i == 0){
            return false;
        }
    }
    return true;

}

void printFactors(int num){
//For loop, checks every iteration from 1 to num to see if num is divisble by i
//If true, print i
    for(int i=1; i <= num; i++){
        if(num%i == 0){
            cout << i << " ";
        }
    }

}




