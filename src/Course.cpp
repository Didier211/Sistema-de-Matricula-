//
// Created by David on 1/1/2024.
//

#include "Course.h"


//Constructor
Course::Course(const string &name, const string &code, Professor *prof) : name(name), code(code),
                                                                          assignedProfessor(prof) {

}

//Destructor
Course::~Course() {
    delete assignedProfessor;
    for (int i = 0; i < students.size(); i++) {
        delete students[i];
    }
    for (const auto &gra: grades) {
        delete gra.second;
    }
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

Professor *Course::getAssignedProfessor() const {
    return assignedProfessor;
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
    for (int i = 0; i < students.size(); i++) {
        s << students[i]->getName() << endl;
    }

    return s.str();
}




void Course::addStudent(Student &student, Grade &grade) {
    students.push_back(&student);
    grades[student.getId()] = &grade;
}

void Course::addGrade(Student &student, double grade) {
    grades[student.getId()]->addExam(grade);
}

Student *Course::searchStudentInCourse(string &id) {
    for (int i = 0; i < students.size(); i++) {
        if (students[i]->getId() == id) {
            return students[i];
        }
    }
    return nullptr;
}

Course::Course() {

}




