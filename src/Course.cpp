//
// Created by David on 1/1/2024.
//

#include "Course.h"

#include "Professor.h"


Course::Course(const std::string &name, const std::string &code, const Professor &assignedProfessor,
               double initialGrade)
        : name(name), code(code), assignedProfessor((Professor *) &assignedProfessor), initialGrade(initialGrade) {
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

    students.push_back(student); // Agregar el objeto Student al final del vector
    grades.push_back(initialGrade);
}

void Course::recordGrade(const std::string &studentId, double grade) {
    // Find the student in the vector and record the grade
    for (const Student &student: students) {
        if (student.getId() == studentId) {
            grades.push_back(grade);
            std::cout << "Grade saved successfully" << std::endl;
        }
    }

    std::cout << "Error: Student " << studentId << " not found in the course " << code << std::endl;
}


void Course::printInfo() const {
    std::cout << "Course: " << name << " | NCR: (" << code << ")" << std::endl;
    if (assignedProfessor != nullptr)
        std::cout << "Professor: " << assignedProfessor->getName() << std::endl;
    else {
        std::cout << "No assigned professor." << std::endl;
    }


    // Print information about each student and their grade
    for (const Student &student: students) {
        std::cout << "Student: " << student.getId() << " | Name: " << student.getName()
                  << " | Grade: " << grades << std::endl;
    }
}

