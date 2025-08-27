#include <iostream>
#include <string>
#include "TVShow.h"

TVShow::TVShow(){
}

void TVShow::setterTitle(std::string t){
    title = t;
}

void TVShow::setterPlatform(std::string p){
    platform = p;
}

void TVShow::setterScore(double s){
    score = s;
}

std::string TVShow::toString(std::string t, std::string p, double s){
    return t + ", " + p + ", " + std::to_string(s); 
}

std::string TVShow::getTitle(){
    return title;
}

std::string TVShow::getPlatform(){
    return platform;
}

double TVShow::getScore(){
    return score;
}
