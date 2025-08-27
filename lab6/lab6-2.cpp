#include <iostream>
using namespace std;

//define prototypes
string genFirstName();
string genLastName();
void printNames(int count);

int const SIZE = 10;

//command line arguments allow user to print as many names as they want
int main(int argc, char* argv[]){

    //randomly generate number
    srand(time(0));
    
    if(argc == 2){
        //call printName with user input by converting the argument array to an int
        int num = atoi(argv[1]);
        printNames(num);
    }else{
        //call printNames without user input
        printNames(10);
    }

    return 0;
}

string genFirstName(){
    //an array of 10 names that is randomly selected from a RNG
    string firstNames[]={"Bob","Micheal","John","Jill","William","Freddy","Randy","Smith","Roy","Paul"};

    int temp = rand()%SIZE;

    return firstNames[temp];
}

string genLastName(){
    //an array of 10 names that is randomly selected from a RNG
    string lastNames[]={"IsLife","Morbius","Carpenter","Smith","Royer","Fazbear","Jenkins","HayBalls","McRumpus","JigglyWiggly"};

    int temp = rand()%SIZE;

    return lastNames[temp];
}

void printNames(int count){
    //loops 10 times and prints a string that is returned from functions genFirstName and genLastName
    for(int i=0;i<count;i++){
        cout << genFirstName() << " " << genLastName() << endl; 
    }

}
