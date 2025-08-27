#include <iostream>
#include <string>
#include <cstdlib>
#include <fstream>
#include "Monster.h"
using namespace std;

//Function Prototypes
int genRandom(int start, int end);
string genName();
string genType();
string genColor();
Monster genMonster();
void displayMonster(Monster m);
void makeMonsterCards(Monster mArr[], int size);

//Main Function
int main(int argc, char* argv[]){
    //Seed the random number generator
    srand (time(NULL));

    //Example of how to Randomly generate a monster
    //Monster m1 = genMonster();

    //Print monster info to screen
    //displayMonster(m1);

    //Test the makeMonsterCards function
    //Monster test[] = {m1};
    //makeMonsterCards(test, 1);

    int count = 0;
    Monster *mPtr = nullptr;
    
    cout << "How many monsters would you like to generate?";
    cin >> count;

    mPtr = new Monster[count];
    
    
    for(int i=0; i<count; i++){
        mPtr[i] = genMonster();        
    }

    makeMonsterCards(mPtr, count);
    
    delete[]mPtr;

    return 0;
}

int genRandom(int start, int end){
    int range = end - start + 1;

    return (rand() % range) + start;
}

string genName(){
    const int SIZE = 100;
    string names[SIZE] = {
        "Damian", "Alexa", "Renee", "Damon", "Jael", "Sheila", "Porter", "Byron", 
        "Malachi", "Madonna", "Odysseus", "Gail", "Celeste", "Joan", "Ahmed", 
        "Daryl", "Dalton", "Uma", "Xavier", "Neville", "Alma", "Hedley", "Marsden", 
        "Kendall", "Vera", "Abdul", "Venus", "Owen", "Harlan", "Stella", "Dominic", 
        "Fuller", "Alyssa", "Rashad", "Aurora", "Vincent", "Macon", "Camden", 
        "Tanisha", "Marvin", "Nola", "Sacha", "Fiona", "Nyssa", "Nelle", "Igor", 
        "Brenden", "Mollie", "Hayden", "Aristotle", "Ulla", "Jakeem", "Leila", 
        "Rahim", "Calvin", "Acton", "Tamekah", "Uma", "Aladdin", "Ivana", "Lunea", 
        "Ishmael", "Alvin", "Alice", "Chester", "Hadassah", "Theodore", "Meghan", 
        "Lysandra", "Edan", "Summer", "Sage", "Germaine", "Stephen", "Sawyer", "Cora", 
        "Denise", "Dara", "Jarrod", "Sara", "Tashya", "Hadassah", "Venus", "Keiko", 
        "Tatyana", "Lucas", "McKenzie", "Jane", "Akeem", "Deacon", "Uriah", "Arthur", 
        "Sean", "Latifah", "Shannon", "Eagan", "Autumn", "August", "Justina", "Dolan"
    };

    return names[genRandom(0,SIZE-1)];
}

string genType(){
    const int SIZE = 25;
    string types[SIZE] = {
        "Wet", "Slimy", "Sticky", "Hot", "Gross", "Dry", "Thick", "Thin", "Skinny", 
        "Rough", "Smooth", "Squishy", "Mushy", "Stringy", "Round", "Furry", "Tiny", 
        "Soft", "Creepy", "Prickly", "Nasty", "Spiky", "Prickly", "Small", "Slippery"
    };

    return types[genRandom(0, SIZE-1)];
}

string genColor(){
    const int SIZE = 120;
    string colors[SIZE] = {
        "Mahogany", "Fuzzy Wuzzy Brown", "Chestnut", "Red Orange", "Sunset Orange", 
        "Bittersweet", "Melon", "Outrageous Orange", "Vivid Tangerine", "Burnt Sienna", 
        "Brown", "Sepia", "Orange", "Burnt Orange", "Copper", "Mango Tango", 
        "Atomic Tangerine", "Beaver", "Antique Brass", "Desert Sand", "Raw Sienna", 
        "Tumbleweed", "Tan", "Peach", "Macaroni and Cheese", "Apricot", "Neon Carrot", 
        "Almond", "Yellow Orange", "Gold", "Shadow", "Banana Mania", "Sunglow", 
        "Goldenrod", "Dandelion", "Yellow", "Green Yellow", "Spring Green", 
        "Olive Green", "Laser Lemon", "Unmellow Yellow", "Canary", "Yellow Green", 
        "Inch Worm", "Asparagus", "Granny Smith Apple", "Electric Lime", "Timberwolf", 
        "Screamin Green", "Fern", "Forest Green", "Sea Green", "Green", "Silver",
        "Mountain Meadow", "Shamrock", "Jungle Green", "Caribbean Green", "Gray",
        "Tropical Rain Forest", "Pine Green", "Robin Egg Blue", "Aquamarine", 
        "Turquoise Blue", "Sky Blue", "Outer Space", "Blue Green", "Pacific Blue", 
        "Cerulean", "Cornflower", "Midnight Blue", "Navy Blue", "Denim", "Blue", 
        "Periwinkle", "Cadet Blue", "Indigo", "Wild Blue Yonder", "Manatee", 
        "Blue Bell", "Blue Violet", "Purple Heart", "Royal Purple", "DooDoo Brown", 
        "Purple Mountains Majesty", "Violet", "Wisteria", "Vivid Violet", 
        "Fuchsia", "Shocking Pink", "Pink Flamingo", "Plum", "Hot Magenta", 
        "Purple Pizzazz", "Razzle Dazzle Rose", "Orchid", "Red Violet", "Eggplant", 
        "Cerise", "Wild Strawberry", "Magenta", "Lavender", "Cotton Candy", 
        "Violet Red", "Carnation Pink", "Razzmatazz", "Piggy Pink", "Jazzberry Jam", 
        "Blush", "Tickle Me Pink", "Pink Sherbet", "Maroon", "Red", "Radical Red", 
        "Mauvelous", "Wild Watermelon", "Scarlet", "Salmon", "Brick Red", "White"
    };

    return colors[genRandom(0, SIZE-1)];
}

Monster genMonster(){
    Monster monster;

    monster.setName(genName());
    monster.setType(genType());
    monster.setColor(genColor());
    monster.setEyes(genRandom(0,10));
    monster.setArms(genRandom(0,4));
    monster.setLegs(genRandom(0,10));

    return monster;
}

//Displays the information for one monster to the screen
void displayMonster(Monster m){
    cout << "---------------------------" << endl;
    cout << m.getName() << " the Monster" << endl;
    cout << "---------------------------" << endl;
    cout << "TYPE: " << m.getType() << endl;
    cout << "COLOR: " << m.getColor() << endl;
    cout << "NO. OF EYES: " << m.getEyes() << endl;
    cout << "NO. OF ARMS: " << m.getArms() << endl;
    cout << "NO. OF LEGS: " << m.getLegs() << endl;
    cout << "---------------------------" << endl;
}

void makeMonsterCards(Monster mArr[], int size){

    ofstream outFile;

    for(int i=0; i<size; i++){
        outFile.open("monsters/Monster_" + mArr[i].getName() + ".txt");
        outFile << "---------------------------" << endl;
        outFile << mArr[i].getName() << " the Monster" << endl;
        outFile << "---------------------------" << endl;
        outFile << "TYPE: " << mArr[i].getType() << endl;
        outFile << "COLOR: " << mArr[i].getColor() << endl;
        outFile << "NO. OF EYES: " << mArr[i].getEyes() << endl;
        outFile << "NO. OF ARMS: " << mArr[i].getArms() << endl;
        outFile << "NO. OF LEGS: " << mArr[i].getLegs() << endl;        
        outFile << "---------------------------" << endl;
        outFile.close();
    }

}
