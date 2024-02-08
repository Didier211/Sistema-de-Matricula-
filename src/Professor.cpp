//
// Created by David on 1/1/2024.
//

#include "Professor.h"

Professor::Professor() {
    name = "default";
    id = "default";
    password = "default";
    status = 1;
}


Professor::Professor(const string &I, const string &N, const string &pass, int stat) : Person(I, N, pass, stat) {
}

string Professor::toString() {
    stringstream s;
    s << "Name: " << getName() << endl;
    s << "Id: " << getId() << endl;
    s << "Status: " << getStatus() << endl;
    return s.str();
}

Professor::~Professor() {

}












