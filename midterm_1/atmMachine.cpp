#include <iostream> 
using namespace std;

//prototypes
void checkBalance(int& balance);
void makeDeposit(int& balance);
void makeWithdraw(int& balance);
void printMenu();



int main(){
    //variables, quit forces the loop to go forever until option 4 is selected
    int option;
    int balance = 100;
    bool quit = false;

    cout << "Welcome to Branson's Bank, here are the services we provide:" << endl;

    //loop until option 4
    while(!quit){
        printMenu();

        cin >> option;

        //user validation
        while(cin.fail() || option < 1 || option > 4){
            cin.clear();
            cin.ignore(9999,'\n');
            cout << "Please enter a number between 1 and 4 to select your service: ";
            cin >> option;
            cout << endl;    
        }

        cout << endl << endl;

        //switch case for menu
        switch(option){
            case 1:
                checkBalance(balance);
                break;
            case 2:
                makeDeposit(balance);
                break;
            case 3:
                makeWithdraw(balance);
                break;
            case 4:
                cout << "Thank you for trusting Branson's Bank with your money!!" << endl;
                exit(1);
            default:
                //shoudlnt even be able to get here
                cout << "Hello World!";
                exit(2);
        }
    }



    return 0;
}

void checkBalance(int& balance){
    //passes balance by reference, then simply prints it
    cout << "Your balance is: " << balance << endl;  
    cout << "________________________________________________" << endl;
}

void makeDeposit(int& balance){
    //passes balance by reference
    //ask user for deposit amount
    int temp = 0;
    cout << "Insert the amount that you would like to deposit: ";
    cin >> temp;
    cout << endl;
    //validation: if user enters 0 or less or breaks cin, the user will be forced into validation loop 
    while(cin.fail() || temp<1){
        cin.clear();
        cin.ignore(9999,'\n');
        cout << "Please enter number larger than zero: ";
        cin >> temp;
        cout << endl;
    }
    //updates balance, prints balance and ends funtion
    balance = balance + temp;
    cout << "Successful deposit!!" << endl;
    cout << "Your balance is: " << balance << endl;
    cout << "________________________________________________" << endl;
}

void makeWithdraw(int& balance){
    //passes balance by reference
    //asks user for withdrawl amount
    int temp = 0;
    cout << "Insert the amount that you would like to withdraw: ";
    cin >> temp;
    cout << endl;
    //validation: if user enters anything less than 1, breaks cin, or tries to withdrawl more than in their account,
    //user gets put into validation loop,
    while(cin.fail() || temp<1 || temp>balance){
        cin.clear();
        cin.ignore(9999, '\n');
        cout << "Please enter number larger than zero and less than the monmey in your account: ";
        cin >> temp;
        cout << endl;
        //if the user tries to withdraw more than their account value twice, insults them and repeat loop
        //is embedded inside other while loop because if two seperate then user can break cin
        while(temp>balance){
            cout << "Bro you don't got that much money, go hustle a little more" << endl;
            cout << "Please enter a number less than what is currently in your account: ";
            cin >> temp;
            cout << endl;
        }
    }
    //updates balance, prints balance
    balance = balance - temp;
    cout << "Sucessful withdrawl!!" << endl;
    cout << "Your balance is: " << balance << endl;
    cout << "________________________________________________" << endl;
}

void printMenu(){
    //prints the menu
    cout << "Select your service with the numbers on the left" << endl;
    cout << "(1) Check Account Balance" << endl;
    cout << "(2) Deposit Money into Account" << endl;
    cout << "(3) Withdraw Money from Account" << endl;
    cout << "(4) Exit ATM" << endl;
    cout << "Please input a number: ";

}
