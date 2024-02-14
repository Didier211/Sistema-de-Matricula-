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

string Course::toString() {
    stringstream s;
    s << "Name of the course: " << getName() << endl;
    s << "Code: " << getCode() << endl;
    s << "Professor: " << getAssignedProfessor()->getName() << endl;
    s << "Students List: " << endl;
    for (int i = 0; i < students.size(); i++) {
        s << "Student ID: " << students[i]->getId() << " Grade: " << grades[students[i]->getId()] << endl;
    }
    return s.str();
}


void Course::addStudent(Student &student) {
    students.push_back(&student);

}

void Course::addGrade(const string &id, double grade) {
    grades[id] = grade;
}

Student *Course::searchStudentInCourse(string &id) {
    for (int i = 0; i < students.size(); i++) {
        if (students[i]->getId() == id) {
            return students[i];
        }
    }
    return nullptr;
}

map<string, double> &Course::getGrades() {
    return grades;
}

Course::Course() {

}

ostream &operator<<(ostream &os, const Course &course) {

    for (const auto &student: course.getStudents()) {
        os << "Student ID: " << student->getId() << " Grade: " << course.grades.at(student->getId()) << endl;
    }
    return os;
}









