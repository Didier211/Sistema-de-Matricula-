//
// Created by sebas on 15/1/2024.
//

#include "College.h"

College::College(const vector<Course> &courses) : courses(courses) {}

College::~College() {

}

void College::addAdmin(const string &adminId, const string &adminName, const string &password) {
    Admin admin(adminId, adminName, password, 1);
    users.push_back(admin);
}

void College::addProfessor(const string &professorId, const string &professorName, const string &password) {
    Professor professor(professorId, professorName, password, 2);
    users.push_back(professor);
}

void College::addStudent(const string &studentId, const string &studentName, const string &password) {
    Student student(studentId, studentName, password, 0);
    users.push_back(student);
}

void College::addCourse(const string &courseName, const string &courseCode) {
    Course course(courseCode, courseName);
    courses.push_back(course);
}

void College::deleteAdmin(const string &adminId) {
    for (int i = 0; i < users.size(); ++i) {
        if (users[i].getId() == adminId && users[i].getStatus() == 2) {
            users.erase(users.begin() + i);
            cout << "Admin deleted successfully" << endl;
            return;
        }
    }
    cout << "Admin not found" << endl;
}

void College::deleteProfessor(const string &professorId) {
    for (int i = 0; i < users.size(); ++i) {
        if (users[i].getId() == professorId && users[i].getStatus() == 1) {
            users.erase(users.begin() + i);
            cout << "Professor deleted successfully" << endl;
            return;
        }
    }
    cout << "Professor not found" << endl;
}

void College::deleteStudent(const string &studentId) {
    for (int i = 0; i < users.size(); ++i) {
        if (users[i].getId() == studentId && users[i].getStatus() == 0) {
            users.erase(users.begin() + i);
            cout << "Student deleted successfully" << endl;
            return;
        }
    }
    cout << "Student not found" << endl;
}

void College::deleteCourse(const string &courseCode) {
    for (int i = 0; i < courses.size(); ++i) {
        if (courses[i].getCode() == courseCode) {
            courses.erase(courses.begin() + i);
            cout << "Course deleted successfully" << endl;
        }
    }
}

bool College::courseSearch(const string & courseCode){
    for(int i = 0; i < courses.size(); ++i){
        if(courses[i].getCode()==courseCode){
            return true;
        }
    }
    return false;
}

Course College::getCourses(const string &courseCode){
    for(int i = 0; i < courses.size(); ++i){
        if(courses[i].getCode()==courseCode){
            return courses[i];
        }
    }
    return courses[0];
}
