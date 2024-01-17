//
// Created by David on 1/1/2024.
//

#include "Course.h"

#include "Professor.h"

Course::Course(const string &name, const string &code, const Professor &assignedProfessor) : name(name), code(code),
                                                                                             assignedProfessor(assignedProfessor) {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 6; j++) {
            grades[i][j] = 100;
            students[i][j] = new Student();
        }
    }
}

const std::string &Course::getName() const {
    return name;
}

const std::string &Course::getCode() const {
    return code;
}

void Course::setAssignedProfessor(Professor& professor) {
    assignedProfessor = professor;
}

Professor Course::getAssignedProfessor() const {
    return assignedProfessor;
}

void Course::searchStudentInCourse(const string &studentId) const {
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 6; ++j) {
            if (students[i][j]->getId() == studentId) {
                cout << "Student ID: " << students[i][j]->getId()
                     << ", Name: " << students[i][j]->getName()
                     << ", Grade: " << grades[i][j] << endl;

            }
        }
    }
    cout << "Student not found" << endl;

}

string Course::printInfo() const {
    stringstream s;
    s << "Course Name: " << name << ", Code: " << code << std::endl;
    s << "Assigned Professor: " << assignedProfessor.getName() << std::endl;

    s << "Students and Grades:" << std::endl;
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 6; ++j) {
            if (!students[i][j]->getId().empty()) {
                s << "Student ID: " << students[i][j]->getId()
                          << ", Name: " << students[i][j]->getName()
                          << ", Grade: " << grades[i][j] << std::endl;
            }
        }
    }
    return s.str();
}

void Course::addStudent(Student &student) {
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 6; ++j) {
            if (students[i][j]->getId().empty()) {
                students[i][j] = &student;
                
            }
        }
    }
    cout << "Course is full" << endl;
}

void Course::addGrade(Student &student, double grade) {
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 6; ++j) {
            if (students[i][j]->getId() == student.getId()) {
                grades[i][j] = grade;
            }
        }
    }
    cout << "Student not found" << endl;
}

void Course::setGrades(double (*grades)[6]) {
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 6; ++j) {
            this->grades[i][j] = grades[i][j];
        }
    }
}

Student *Course::getStudents() const {
    return students[5][6];
}




