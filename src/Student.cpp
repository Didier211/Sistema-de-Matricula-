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

Student::Student(const string& I, const string& N, const string& pass, int stat): User(I,N,pass,stat){}


Student::~Student() {

}

void Student :: viewCourses() const {
    std::cout << "Student's Enrolled Courses " << name << ":" << std::endl;
    for (const Course *course: enrolledCourses) {
        std::cout << "Course: " << course->getName() << " (" << course->getCode() << ")" << std::endl;
    }
}

void Student ::enrollCourse(const string& code) {
    // Check if the course is already assigned to the student
    for (const Course* enrolledCourse : ) {
        if (enrolledCourse->getCode() == course.getCode()) {
            std::cout << "Error: Course " << course.getCode() << " is already assigned to Student " << name << std::endl;

        }
    }

    // Assign the Student to the course
    course.addStudent(this);
    enrolledCourses.push_back(&course);

    //Aqui creo que hay un error, porque siempre lo va a asignar
}

void Student::viewGrades() const {
//to be done
}



string Student::toString(){
    stringstream s;
    s<<"---Student Information---"<<endl;
    s<<"Name: "<<getName()<<endl;
    s<<"Id: "<<getId()<<endl;
    s<<"Status: "<<getStatus()<<endl;
    return s.str();
}

