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

void Student::enrollCourse(const string &code, College &college) {
   if (college.courseSearch(code)) {
        for (Course *course: enrolledCourses) {
            if (course->getCode() == code) {
                cout << "You are already enrolled in this course" << endl;
            } else if (course->getCode() != code){
                enrolledCourses.push_back();
            }
        }
    }

    }





void Student::viewGrades() const {



}



string Student::toString(){
    stringstream s;
    s<<"---Student Information---"<<endl;
    s<<"Name: "<<getName()<<endl;
    s<<"Id: "<<getId()<<endl;
    s<<"Status: "<<getStatus()<<endl;
    return s.str();
}

void Student::showCourses() const {
    for(int i=0;i<enrolledCourses.size();i++){
         viewCourse(enrolledCourses[i]->getCode());
    }
}

void Student::viewCourse(const string& code) const {
for (const Course *course: enrolledCourses) {
        if (course->getCode() == code) {
            std::cout << "Course: " << course->getName() << " (" << course->getCode() << ")" << std::endl;
        }
    }
    std::cout << "Error: Course " << code << " not found." << std::endl;

}


