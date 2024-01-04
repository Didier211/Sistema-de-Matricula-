//
// Created by David on 1/1/2024.
//

#ifndef ADMIN_H
#define ADMIN_H

#include <iostream>
#include <string>
#include <vector>
#include "Student.h"
#include "Professor.h"
#include "Course.h"

class Admin {
private:
    std::string id;
    std::string name;
    //std::vector<Student> students;
    std::vector<Professor> professors;
    std::vector<Admin> admins;
    std::vector<Course> courses;
    std::string password;
    int status;

public:
    Admin(const std::string& id, const std::string& name, const std::string& password, int status);

    const std::string& getId() const;
    const std::string& getName() const;

    // Methods for student management
    void addStudent(const std::string& studentId, const std::string& studentName, const std::string& password);
    void deleteStudent(const std::string& studentId);

    // Methods for professor management
    void addProfessor(const std::string& professorId, const std::string& professorName, const std::string& password);
    void deleteProfessor(const std::string& professorId);
    void assignCourseToProfessor(const std::string& professorId, const std::string& courseCode);

    // Methods for admin management
    void addAdmin(const std::string& adminId, const std::string& adminName, const std::string& password);
    void deleteAdmin(const std::string& adminId);

    // Methods for course management
    void addCourse(const std::string& courseName, const std::string& courseCode);
    void deleteCourse(const std::string& courseCode);

    // Additional functions
    void findBestAverage() const;
    void listMostFailedCourses() const;
};

#endif // ADMIN_H
