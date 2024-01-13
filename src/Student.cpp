//
// Created by David on 1/1/2024.
//


#include "Student.h"
Student::Student(const string& I, const string& N, const string& pass, int stat): User(I,N,pass,stat){}
Student::~Student() {

}

void Student :: viewCourses() const {
    std::cout << "Student's Enrolled Courses " << name << ":" << std::endl;
    for (const Course *course: enrolledCourses) {
        std::cout << "Course: " << course->getName() << " (" << course->getCode() << ")" << std::endl;
    }
}

void Student ::addCourse(Course &course) {


}