#include <iostream>
#include <cstdlib>
using namespace std;


int main(){

    int min = -10;
    int max = 10; 

    int guess;

    unsigned int seed=time(0);
    srand(seed);

    int secret = (rand()%(max-min+1))+min;

    cout << "Welcome to the number guessing game!!" << endl;
    cout << "Here are some clues for you!!" << endl << endl;

    //first clue: check for even or odd

    if (secret % 2 == 0){
        cout << "The number is EVEN!" << endl;
    }else{
        cout << "The number is ODD!" << endl;
    }

    //second clue: check for positive or negative

    if (secret > -1){
        cout << "The number is POSITIVE!" << endl;
    }else{
        cout << "The number is NEGATIVE!" << endl;
    }

    //third clue: check range
    
    if (secret >= -10 && secret <= -4){
        cout << "The number is between -10 and -4 (inclusive)" << endl;
    }else if (secret >= -3 && secret <= 3){
        cout << "The number is between -3 and 3 (inclusive)" << endl;
    }else{
        cout << "The number is between 4 and 10 (inclusive)" << endl;
    }

    //fourth clue: check for divisible by 3

    if (secret % 3 == 0){
       cout << "The number is divisible by 3" << endl;     
    }

    //prompt user for input
    
    cout << endl;
    cout << "Guess a number!";
    cin >> guess;
    cout << endl;

    //check answer and display output

    if(secret == guess){
        cout << "Correct!! Bob is life!!" << endl;
    }else{
        cout << "Wrong!! Womp Womp" << endl;
    }

    cout << endl;
    cout << "The number was: " << secret << endl;

    return 0;
}
