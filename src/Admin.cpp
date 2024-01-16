//
// Created by David on 1/1/2024.
//

#include "Admin.h"

Admin::Admin(const string &I, const string &N, const string &pass, int stat)
        : User(I, N, pass, stat) {
}


void Admin::addStudent(const std::string &studentId, const std::string &studentName, const std::string &password) {
    students.emplace_back(studentId, studentName, password, 3);  // Status 3 for students
}

void Admin::deleteStudent(const std::string &studentId) {
    //need to search
}

void
Admin::addProfessor(const std::string &professorId, const std::string &professorName, const std::string &password) {
    professors.emplace_back(professorId, professorName, password, 2);  // Status 2 for professors
}

void Admin::deleteProfessor(const std::string &professorId) {
//need to search
    for (Professor *professor: professors) {
        if (professor->getName() == professorId) {
            delete professor;
        }
    }
}

void Admin::assignCourseToProfessor(const std::string &professorId,
                                    const std::Course &courseCode) { //esto no puedo ser un string tiene que ser un curso
    for (Professor *professor: professors) {
        if (professor->getId() == professorId) {
            professor->addCourse(courseCode);
        }
    }
    std::cerr << "Error: Professor " << professorId << " not found." << std::endl;
}

void Admin::addAdmin(const std::string &adminId, const std::string &adminName, const std::string &password) {
    admins.emplace_back(adminId, adminName, password, 1);  // Status 1 for admins
}

void Admin::deleteAdmin(const std::string &adminId) {
    //need to search
}

// need fix
void Admin::addCourse(const string &courseName, const string &courseCode) {
    courses.emplace_back(courseName, courseCode, nullptr, 0.0);  // Assuming initial grade is 0.0
}

void Admin::deleteCourse(const std::string &courseCode) {
    //need to search
}

void Admin::findBestAverage() const {
    // not ready
}

void Admin::listMostFailedCourses() const {
    // not ready
}

string Admin::toString() {
    stringstream s;
    s<<"Name: "<<getName()<<endl;
    s<<"Id: "<<getId()<<endl;
    s<<"Status: "<<getStatus()<<endl; 
    return std::string();
}
