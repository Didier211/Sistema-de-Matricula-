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

Student::Student(const string &I, const string &N, const string &pass, int stat, Course &) : User(I, N, pass, stat) {
    course = (Course *) &course;
}
//Destructor

Student::~Student() {
    delete course;
}
//Getters and Setters

//Methods

void Student::showCourse(string &id) const {
    course->searchStudentInCourse(id);
}
/*void Student::enrollCourse(const string &code) {
   if (course->getCode() == code) {
        std::cout << "Course: " << course->getName() << " (" << course->getCode() << ")" << std::endl;

    }

}*/


void Student::viewGrade(string &id) const {
    course->searchStudentInCourse(id);
}

//toString
string Student::toString() {
    stringstream s;
    s << "---Student Information---" << endl;
    s << "Name: " << getName() << endl;
    s << "Id: " << getId() << endl;
    s << "Status: " << getStatus() << endl;
    return s.str();
}







