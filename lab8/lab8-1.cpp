#include <iostream>
#include <string>
using namespace std;

//Location Global Constants
const int FLOOR = 1,
          CHAIR = 2,
          DESK = 3;

//FUNCTION PROTOTYPES
//ask the user which object to grab, then return a pointer to that object
int* grab(int &book, int &pencil, int &paper);

//ask the user where they would like to move the object
void move(int* hand);

//show the location of each object & contents of hand
void showAll(int* hand, int &book, int &pencil, int &paper);

//helper function for showAll, outputs the location of a single object.
string show(int object);

//prints the main menu
void menu();

int main(){

    //VARIABLES
    int* hand = nullptr;
    int book = FLOOR;
    int pencil = FLOOR;
    int paper = FLOOR;
    bool quit = false;
    int choice;

    //doWhile loop
    //loops menu, asks for choice, runs switch statement
    do{
        menu();
        cin >> choice;
        cout << endl;
        
        //runs a function based on choice
        switch(choice){
            case 1:
                hand = grab(book, pencil, paper);
                break;
            case 2:
                move(hand);
                break;
            case 3:
                showAll(hand, book, pencil, paper);
                break;
            case 4:
                quit = true;
                break;
            default:
                cout << endl << "INVALID OPTION" << endl;
        }
    }while(!quit);


    return 0;
}

//FUNCTION DEFINITIONS
int* grab(int &book, int &pencil, int &paper){
    int choice;

    cout << "_____________________________" << endl;
    cout << "What would you like to grab? " << endl;
    cout << "_____________________________" << endl;
    cout << "1) Book" << endl;
    cout << "2) Pencil" << endl;
    cout << "3) Paper" << endl;
    cout << "_____________________________" << endl;

    cin >> choice;

    switch(choice){
        case 1:  return &book;
        case 2:  return &pencil;
        case 3:  return &paper;
        default: return nullptr;
    }
}
void move(int* hand){

    int choice;

    //ends function if hand has nothing in it
    if(!hand){
        cout << "You are not holding anything" << endl;
        return;
    }

    cout << "________________________________" << endl;
    cout << "Where would you like to move it?" << endl;
    cout << "________________________________" << endl;
    cout << "1) FLOOR" << endl;
    cout << "2) CHAIR" << endl;
    cout << "3) DESK" << endl;
    cout << "________________________________" << endl;

    cin >> choice;

    if(choice >= FLOOR && choice <= DESK){
        *hand = choice;
    }

}
void showAll(int* hand, int &book, int &pencil, int &paper){
    cout << "+++++++++++++++++++++++++++++++" << endl;
    cout << " Here's the situation, broski!" << endl;
    cout << "+++++++++++++++++++++++++++++++" << endl;
    cout << " The book is on the " << show(book) << endl;
    cout << " The pencil is on the " << show(pencil) << endl;
    cout << " The paper is on the " << show(paper) << endl;
    
    if(hand == &book){
        cout << " You are holding the book" << endl;
    }else if(hand == &pencil){
        cout << " You are holding the pencil" << endl;
    }else if(hand == &paper){
        cout << " You are holding the paper" << endl;
    }else{
        cout << " You are holding nothing" << endl;
    }
    cout << "+++++++++++++++++++++++++++++++" << endl;
}
string show(int object){
    //switches based on what location an object is and the state of the hand
    switch(object){
        case FLOOR: return "floor";
        case CHAIR: return "chair";
        case DESK:  return "desk";
        default:    return "nothing";
    }
}
void menu(){
    cout << endl;
    cout << "   What would you like to do?" << endl;
    cout << "   1) GRAB" << endl;
    cout << "   2) MOVE" << endl;
    cout << "   3) SHOW ALL" << endl;
    cout << "   4) QUIT" << endl;
    cout << endl;

}

