//
// Created by David on 1/1/2024.
//

#ifndef ADMIN_H
#define ADMIN_H

#include <iostream>
#include <sstream>
#include <vector>
#include "Student.h"
#include "Professor.h"
#include "Course.h"
using namespace std;

class Admin {
private:
    string id;
    string name;
    //std::vector<Student> students;
    vector<Professor> professors;
    vector<Admin> admins;
    vector<Course> courses;
    string password;
    int status;

public:
    Admin(const string& id, const string& name, const string& password, int status);

    const string& getId() const;
    const string& getName() const;

    // Methods for student management
    void addStudent(const string& studentId, const string& studentName, const string& password);
    void deleteStudent(const string& studentId);

    // Methods for professor management
    void addProfessor(const string& professorId, const string& professorName, const string& password);
    void deleteProfessor(const string& professorId);
    void assignCourseToProfessor(const string& professorId, const string& courseCode);

    // Methods for admin management
    void addAdmin(const string& adminId, const string& adminName, const string& password);
    void deleteAdmin(const string& adminId);

    // Methods for course management
    void addCourse(const string& courseName, const string& courseCode);
    void deleteCourse(const string& courseCode);

    // Additional functions
    void findBestAverage() const;
    void listMostFailedCourses() const;
};

#endif // ADMIN_H
