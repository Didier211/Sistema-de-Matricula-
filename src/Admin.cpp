//
// Created by David on 1/1/2024.
//
#include "../include/Admin.h"

Admin::Admin(const string& id, const string& name, const string& password, int status)
        : User(id, name, password, status) {
}





//void Admin::addStudent(const std::string& studentId, const std::string& studentName, const std::string& password) {
//    students.emplace_back(studentId, studentName, password, 3);  // Status 3 for students
//}

void Admin::deleteStudent(const std::string& studentId) {
    //need to search
}

void Admin::addProfessor(const std::string& professorId, const std::string& professorName, const std::string& password) {
    professors.emplace_back(professorId, professorName, password, 2);  // Status 2 for professors
}
/*
void Admin::deleteProfessor(const std::string& professorId) {
//need to search
}
*/
void Admin::assignCourseToProfessor(const std::string& professorId, const std::string& courseCode) {
    for (Professor& professor : professors) {
        if (professor.getId() == professorId) {
            professor.addCourse(courseCode);
            return;
        }
    }
    std::cerr << "Error: Professor " << professorId << " not found." << std::endl;
}

void Admin::addAdmin(const std::string& adminId, const std::string& adminName, const std::string& password) {
    admins.emplace_back(adminId, adminName, password, 1);  // Status 1 for admins
}

void Admin::deleteAdmin(const std::string& adminId) {
    //need to search
}

// need fix
void Admin::addCourse(const string& courseName, const string& courseCode) {
    courses.emplace_back(courseName, courseCode, nullptr, 0.0);  // Assuming initial grade is 0.0
}

void Admin::deleteCourse(const std::string& courseCode) {
    //need to search
}

void Admin::findBestAverage() const {
    // not ready
}

void Admin::listMostFailedCourses() const {
    // not ready
}