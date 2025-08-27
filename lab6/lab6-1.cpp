#include <iostream>
#include <fstream>
using namespace std;

const int SIZE = 1000;

//define command argument variables
int main(int argc, char* argv[]){

    //variables
    ifstream iFile;
    int nums[SIZE];
    int count = 0;
    int sum = 0;

    //Check for two valid arguments: program and input file
    if(argc == 2){
        iFile.open(argv[1]);
    }else{
        cout << "USAGE: " << argv[0] << " <input_file>" << endl;
        return 1;
    }
    //Check if file is valid and opens successfully
    if(!iFile){
        cout << "ERROR: Unable to open input file" << endl;
        return 2;
    }

    //Takes the numbers from inputfile and puts them in nums array
    //count acts as interater, reads until whitespace 
    while(iFile >> nums[count]){
        sum += nums[count];
        count++;
    }
    
    //print out array backwards by using count var to intialize i 
    for(int i=count-1; i>=0; i--){
        cout << nums[i] << endl;
    } 
    
    cout << "The sum is: " << sum << endl;
    cout << "The average is: " << (double)sum/count << endl; 

    //close file
    iFile.close();

    return 0;
}
