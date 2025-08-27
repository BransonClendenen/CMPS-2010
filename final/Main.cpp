#include <iostream>
#include <string>
#include "TVShow.h"
using namespace std;

void outputShows(TVShow shows[], int size);

int main(){

    int size = 0;
    TVShow *shows = nullptr;

    cout << "Hello fellow TV Show enthusist! Welcome to Bob's Reviews!!" << endl;
    cout << "How many shows would you like to review today: ";
    cin >> size;

    shows = new TVShow[size];

    for(int i = 0; i<size; i++){
        string tempT = "";
        string tempP = "";
        double tempS = 0;

        cout << endl << "SHOW" << i+1 << endl;
        cout << "===========================================" << endl << endl;

        cout << "Whats the title of the TV show? : ";
        cin.ignore(1);
        getline(cin, tempT);
        cout << endl;
        shows[i].setterTitle(tempT);

        cout << "What platform did you watch the show on? : ";
        getline(cin, tempP);
        cout << endl;
        shows[i].setterPlatform(tempP);

        cout << "What do you rate the movie from 1 to 10? : ";
        cin >> tempS;
        cout << endl;
        shows[i].setterScore(tempS);

        cout << "===========================================" << endl << endl;
    }

    outputShows(shows, size);
    cout << "Thank you for your valuable input!!" << endl;
    return 0;
}

void outputShows(TVShow shows[], int size){
    for(int i = 0; i < size; i++){
        cout << shows[i].toString(shows[i].getTitle(), shows[i].getPlatform(), shows[i].getScore()) << endl;
    }
}

