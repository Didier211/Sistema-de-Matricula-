//
// Created by David on 1/1/2024.
//


#include "Student.h"
Student::Student() {
name="default";
id="default";
password="default";
status=3;
}

Student::Student(const string& I, const string& N, const string& pass, int stat): User(I,N,pass,stat){

}


Student::~Student() {

}

void Student :: viewCourses() const {
    std::cout << "Student's Enrolled Courses " << name << ":" << std::endl;
    for (const Course *course: enrolledCourses) {
        std::cout << "Course: " << course->getName() << " (" << course->getCode() << ")" << std::endl;
    }
}

void Student ::enrollCourse(const string& code) {

}

void Student::viewGrades() const {
    viewCourse();

}



string Student::toString(){
    stringstream s;
    s<<"---Student Information---"<<endl;
    s<<"Name: "<<getName()<<endl;
    s<<"Id: "<<getId()<<endl;
    s<<"Status: "<<getStatus()<<endl;
    return s.str();
}

void Student::viewCourse(string &code) const {
for (const Course *course: enrolledCourses) {
        if (course->getCode() == code) {
            std::cout << "Course: " << course->getName() << " (" << course->getCode() << ")" << std::endl;
        }
    }
    std::cout << "Error: Course " << code << " not found." << std::endl;

}


