#include <string>
#include "Monster.h"

//setters
void Monster::setName(std::string n){
    name = n;
}

void Monster::setType(std::string t){
    type = t;
}

void Monster::setColor(std::string c){
    color = c;
}

void Monster::setEyes(int e){
    eyes = e;
}

void Monster::setArms(int a){
    arms = a;
}

void Monster::setLegs(int l){
    legs = l;
}

//getters
std::string Monster::getName() const {
    return name;
}

std::string Monster::getType() const {
    return type;
}

std::string Monster::getColor() const {
    return color;
}

int Monster::getEyes() const {
    return eyes;
}

int Monster::getArms() const {
    return arms;
}

int Monster::getLegs() const {
    return legs;
}
