//
// Created by David on 1/1/2024.
//

#include "Course.h"


//Constructor
Course::Course(const string &name, const string &code,Professor& prof) : name(name), code(code) , assignedProfessor((Professor*)&prof){

}

//Destructor
Course::~Course() {

}

//Getters and Setters
const std::string &Course::getName() const {
    return name;
}

const std::string &Course::getCode() const {
    return code;
}

void Course::setAssignedProfessor(Professor &professor) {
    assignedProfessor = (Professor*)&professor;
}

Professor* Course::getAssignedProfessor() const {
    return assignedProfessor;
}

void Course::addStudent(Student &student) {
    students.push_back((Student*)&student);
}

// Methods







