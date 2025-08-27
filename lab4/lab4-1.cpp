#include <iostream>
#include <iomanip>
using namespace std;

const double APPLE_PRICE = 0.50;
const double BANANA_PRICE = 0.75;
const double ORANGE_PRICE = 0.55;

int main(){

    //variables
    int numApples = 20;
    int numBananas = 10;
    int numOranges = 30;

    int option, quantity;
    double total = 0;
    bool quit = false;

    cout << fixed << setprecision(2);

while(!quit){

    //shop menu
    cout << "----------------------------------------" << endl;
    cout << "Welcome to Branson's Fruits!" << endl;
    cout << "Here's what we have avaliable today! : " << endl;
    cout << "----------------------------------------" << endl << endl;
    cout << "1) Apples: (" << numApples << ")" << right << setw(16) << "$" << APPLE_PRICE << endl;
    cout << "2) Bananas: (" << numBananas << ")" << right << setw(15) << "$" << BANANA_PRICE << endl;
    cout << "3) Oranges: (" << numOranges << ")" << right << setw(15) << "$" << ORANGE_PRICE << endl;
    cout << "4) Quit Shopping: " << endl << endl;
    cout << "----------------------------------------" << endl;
    cout << endl;

    //user prompt 1 (option)
    cout << "What item would you like?: ";
    cin >> option;
    while(cin.fail() || option < 1 || option > 4){
        cin.clear();
        cin.ignore(9999, '\n');
        cout << "Invalid Option! Try Again: ";
        cin >> option;
    }
    cout << endl;

    //user prompt 2 (quantity)
    if(option >=1 && option <=3){
        cout << "How many do you want?: ";
        cin >> quantity;
        while(cin.fail() || quantity < 1){
            cin.clear();
            cin.ignore(9999, '\n');
            cout << "Not a valid quanity! Try Again: ";
            cin >> quantity;
        }
    cout << endl;
    }

    //complete transaction
    switch(option){
        case 1: //Apples
            if(quantity <= numApples){
                numApples -= quantity;
                total += quantity * APPLE_PRICE;
            } else {
                cout << "Sorry, we only have " << numApples << " apples!" << endl;
            }
            break;
        case 2: //Bananas
            if(quantity <= numBananas){
                numBananas -= quantity;
                total += quantity * BANANA_PRICE;
            } else {
                cout << "Sorry, we only have " << numBananas << " bananas!" << endl;
            }
            break;
        case 3: //Oranges
            if(quantity <= numOranges){
                numOranges -= quantity;
                total += quantity * ORANGE_PRICE;
            } else { 
                cout << "Sorry, we only have " << numOranges << " oranges!" << endl;
            }
            break;
        case 4: //Quit
            cout << "Thank you for shopping at Branson's Fruit Shop" << endl;
            cout << "Your total is: $" << total << endl;
            quit = true;
            break;    
        default: //User should not hit this check
            cout << "Bob is life!!" << endl;
    }

    



}
    return 0;
}
