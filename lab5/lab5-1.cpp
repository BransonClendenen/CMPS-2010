#include <iostream>
#include <fstream>

using namespace std;


int main(int argc, char *argv[]){

    //Variables
    char ch;
    ifstream iFile;
    ofstream oFile;

    //Validation, checks for exactly 3 arguments
    if(argc != 3){
        cout << "USAGE: " << argv[0] << " <inputfile> <outputfile>" << endl;
        return 1;    
    } else {
        //Open Files
        iFile.open(argv[1]);
        oFile.open(argv[2]);
    }
    
    //More validation, checks if input is a file
    if(!iFile){
        cout << "ERROR: Failed to open input file" << endl;
        return 2;
    }
    
    //Pass variable by reference, takes character and assigns it to 'ch'
    while(iFile.get(ch)){
        //Checks if ch is lowercase, returns true or false
        if(islower(ch)){
            //Assigns uppercase char to ch if previous expression true
            ch = toupper(ch);
        }

        //Checks if ch is a vowel, if true then continue restarts loops with new character
        //if(ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U'){
            //continue;
        //} 
        
        //Checks if ch is a space, if true replace with underscore
        if(ch == ' '){
            ch='_';
        }

        // Checks if ch is a vowel, is true then print nothing
        if(ch!='A' && ch!='E' && ch!='I' && ch!='O' && ch!='U'){
            oFile.put(ch);
        }   
    }

    //close files end code 
    iFile.close();
    oFile.close();
    return 0;
}

