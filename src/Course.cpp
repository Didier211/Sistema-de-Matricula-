//
// Created by David on 1/1/2024.
//

#include "Course.h"

#include "Professor.h"

Course::Course(const string &name, const string &code, const Professor &assignedProfessor):name(name),code(code),assignedProfessor((Professor*)&assignedProfessor){
   for(int i=0;i<5;i++){
       for(int j=0;j<6;j++){
           grades[i][j]=100;
       }
   }
   for(int i=0;i<5;i++){
       for(int j=0;j<6;j++){
           students[i][j]=new Student();
       }
   }
}

Course::Course(const std::string &name, const std::string &code, const Professor &assignedProfessor)
        : name(name), code(code), assignedProfessor((Professor *) &assignedProfessor)) {
}

const std::string &Course::getName() const {
    return name;
}

const std::string &Course::getCode() const {
    return code;
}

void Course::setAssignedProfessor(Professor *professor) {
    assignedProfessor = professor;
}

/*Professor* Course::getAssignedProfessor() const {
    return assignedProfessor;
}*/

void Course::addStudent(const Student &student) {
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 6; ++j) {
            if (students[i][j].getId().empty()) {
                students[i][j] = student;
                grades[i][j]= initialGrade;
                return;
            }
        }
    }
    std::cout << "Course is full. Cannot add more students." << std::endl;
}

void Course::recordGrade(const std::string &studentId, double grade) {
    // Find the student in the vector and record the grade
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 6; ++j) {
            if (students[i][j].getId() == studentId) {
                grades[i][j] = grade;
                return;
            }
        }
    }
    std::cout << "Student with ID " << studentId << " not found in the course." << std::endl;
}


void Course::printInfo() const {
    std::cout << "Course Name: " << name << ", Code: " << code << std::endl;
    std::cout << "Assigned Professor: " << assignedProfessor << std::endl;

    std::cout << "Students and Grades:" << std::endl;
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 6; ++j) {
            if (!students[i][j].getId().empty()) {
                std::cout << "Student ID: " << students[i][j].getId()
                          << ", Name: " << students[i][j].getName()
                          << ", Grade: " << grades[i][j] << std::endl;
            }
        }
    }
}




