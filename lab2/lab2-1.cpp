#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name, hobby, beast, adjective, weapon, phrase;
    int number;

    cout <<"Enter a name: ";
    cin >> name;
    cout << endl;

    cout <<"Enter a hobby with 'ing' suffix: ";
    cin >> hobby;
    cout << endl;

    cout <<"Enter a mystical beast: ";
    cin >> beast;
    cout << endl;

    cout <<"Enter an adjective: ";
    cin >> adjective;
    cout << endl;

    cout <<"Enter a number: ";
    cin >> number;
    cout << endl;

    cout <<"Enter a plural weapon: ";
    cin >> weapon;
    cout << endl;

    cin.ignore();
    cout <<"Enter an exclamatory phrase: ";
    getline (cin,phrase);
    cout << endl;

    cout <<"Hello, this is " << name << ", they enjoy " << hobby << ".\n";
    cout <<"One day while " << name << " was " << hobby << ", they encountered a " << beast << ".\n";
    cout << name << " got really " << adjective << " and attacked it with " << number << " " << weapon <<".\n";
    cout <<"The " << beast << " cried out \"" << phrase << "\" and was defeated.\n";
        

    return 0;
}
