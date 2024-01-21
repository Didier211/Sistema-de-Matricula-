//
// Created by David on 1/1/2024.
//


#include "Student.h"
#include "Course.h"

//Constructor
Student::Student() {
    name = "default";
    id = "default";
    password = "default";
    status = 2;
}

Student::Student(const string &I, const string &N, const string &pass, int stat) : User(I, N, pass, stat) {
}

//Destructor

Student::~Student() {

}
//Getters and Setters

//Methods

//toString
string Student::toString() {
    stringstream s;
    s << "---Student Information---" << endl;
    s << "Name: " << getName() << endl;
    s << "Id: " << getId() << endl;
    s << "Status: " << getStatus() << endl;
    return s.str();
}







