//
// Created by David on 1/1/2024.
//
/*
#include "Course.h"

#include "Professor.h"


Course::Course(const std::string& name, const std::string& code, const Professor& assignedProfessor, double initialGrade)
        : name(name), code(code),  assignedProfessor((Professor*)&assignedProfessor), initialGrade(initialGrade) {
}

const std::string& Course::getName() const {
    return name;
}

const std::string& Course::getCode() const {
    return code;
}
void Course::setAssignedProfessor(Professor* professor) {
    assignedProfessor = professor;
}

Professor* Course::getAssignedProfessor() const {
    return assignedProfessor;
}

void Course::addStudent(const Student& students) {

    students.push_back(students); // Add the Student object to the vector
    grades.push_back(initialGrade);
}

void Course::recordGrade(const std::string& studentId, double grade) {
    // Find the student in the vector and record the grade
    for (int i = 0; i < students.size(); ++i) {
        if (students[i].getId() == studentId) {
            grades[i] = grade;
            return;
        }
    }

    std::cout << "Error: Student " << studentId << " not found in the course " << code << std::endl;
}


void Course::printInfo() const {
    std::cout << "Course: " << name << " | NCR: (" << code << ")" << std::endl;
    std::cout << "Professor: " << assignedProfessor->getName() << std::endl;

    // Print information about each student and their grade
    for (size_t i = 0; i < students.size(); ++i) {
        std::cout << "Student: " << students[i].getId() << " | Name: " << students[i].getName()
                  << " | Grade: " << grades[i] << std::endl;
    }
}
*/
