//
// Created by David on 1/1/2024.
//

#include "Course.h"


//Constructor
Course::Course(const string &name, const string &code,Professor* prof) : name(name), code(code) , assignedProfessor(prof){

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

void Course::setAssignedProfessor(Professor *professor) {
    assignedProfessor = professor;
}

Professor* Course::getAssignedProfessor() const {
    return assignedProfessor;
}

void Course::addStudent(Student *student) {
    students.push_back(student);
}

vector<Student *> Course::getStudents() const {
    return students;
}

string Course::toString() const {
        stringstream s;
        s << "Name: " << getName() << endl;
        s << "Code: " << getCode() << endl;
        s << "Professor: " << getAssignedProfessor()->getName() << endl;
        s << "Students: " << endl;
       /* for(int i=0;i<students.size();i++){
            Person* person = &students[i];
            person->getName();
        }*/


        return s.str();
    }


// Methods







