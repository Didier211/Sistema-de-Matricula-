//
// Created by David on 1/1/2024.
//

#include "Course.h"
#include "Professor.h"
Professor::Professor() {
    name = "default";
    id = "default";
    password = "default";
    status = 1;
}

Professor::Professor(const string &I, const string &N, const string &pass, int stat,Course& ):User(I, N, pass, stat) {
    assignedCourse = (Course*)&assignedCourse;

}

Professor::~Professor() {
delete assignedCourse;
}

Course *Professor::getAssignedCourse() const {
    return assignedCourse;
}

void Professor::setAssignedCourse(Course &assignedCours) {
assignedCourse = (Course*)&assignedCours;
}

void Professor::viewCourse(string &code) const {
    std::cout << "Courses taught by Professor " << name << ":" << std::endl;
    if( assignedCourse->getCode()==code){
        assignedCourse->printInfo();
    }
}


//need to fix the next meth
void Professor::viewStudentsInCourse(const std::string &courseCode) const {
    if(assignedCourse->getCode()==courseCode){
        assignedCourse->printInfo();
    }
}

string Professor::toString()  {
    stringstream s;
    s<<"Name: "<<getName()<<endl;
    s<<"Id: "<<getId()<<endl;
    s<<"Status: "<<getStatus()<<endl;
    return s.str();
}


/*
void Professor::updateGrade(const std::string &studentId, const std::string &courseCode, double newGrade) {
 //need to fix


}
*/

/*void Professor::viewCourseGrades(const std::string &courseCode) const {
    for (Course *course: assignedCourses) {
        if (course->getCode() == courseCode) {
            //Not ready yet
        }
    }
    std::cout << "Error: Course " << courseCode << " not found." << std::endl;

}*/

/*void Professor::addCourse(Course &course) {
    // Check if the course is already assigned to the professor
    for (const Course *assignedCourse: assignedCourses) {
        if (assignedCourse->getCode() == course.getCode()) {
            std::cout << "Error: Course " << course.getCode() << " is already assigned to Professor " << name
                      << std::endl;
            return;
        }
    }

    // Assign the professor to the course
    course.setAssignedProfessor(this);
    assignedCourses.push_back(&course);
}*/

/*Course *Professor::findCourse(const std::string &courseCode) const {
    for (Course *assignedCourse: assignedCourses) {
        if (assignedCourse->getCode() == courseCode) {
            return assignedCourse;
        }
    }
    return nullptr; // Course not found
}*/










