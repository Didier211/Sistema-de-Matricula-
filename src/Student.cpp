//
// Created by David on 1/1/2024.
//


#include "Student.h"


//Constructor
Student::Student() {
    name = "default";
    id = "default";
    password = "default";
    status = 2;
}

Student::Student(const string &I, const string &N, const string &pass, int stat) : Person(I, N, pass, stat) {
}

//Destructor

Student::~Student() {
    for (int i = 0; i < courses.size(); i++) {
        delete courses[i];
    }
    courses.clear();
}
//Getters and Setters

//Methods

//toString
string Student::toString() {
    stringstream s;
    s << "Name: " << getName() << endl;
    s << "Id: " << getId() << endl;
    s << "Status: " << getStatus() << endl;
    s << "Courses: " << endl;
    for (int i = 0; i < courses.size(); i++) {
        s << courses[i]->getName() << endl;
    }

    return s.str();
}

vector<Course *> Student::getCourses() {
    return courses;
}

void Student::addCourse(Course *course) {
    courses.push_back(course);
}







