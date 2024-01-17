//
// Created by sebas on 15/1/2024.
//

#ifndef MAIN_COLLEGE_H
#define MAIN_COLLEGE_H
#include "Course.h"
#include "Professor.h"
#include "Student.h"
#include "Admin.h"
#include "User.h"
#include <vector>
#include <iostream>

using namespace std;

class College {
private:
    vector<Course> courses;
    vector<Professor> professors;
    vector<Student> students;
    /*vector<Admin>admins;*/
public:
    explicit College();

    virtual ~College();

    const vector<Course> &getCourses() const;

    const vector<Professor> &getProfessors() const;

    const vector<Student> &getStudents() const;

    /*void addAdmin(const string &adminId, const string &adminName, const string &password);*/

    void addProfessor(const string &professorId, const string &professorName, const string &password);

    void addStudent(const string &studentId, const string &studentName, const string &password);

    void addCourse(const string &courseName, const string &courseCode, Professor *professor);

   /* void deleteAdmin(const string &adminId);*/

    void deleteProfessor(const string &professorId);

    void deleteStudent(const string &studentId);

    void deleteCourse(const string &courseCode);

    bool courseSearch(const string & courseCode);

    Course getCourse(const string &courseCode);

    void showCoursesStudent(string &id) const;

    Student* findStudentId(string &id) const;

    void addStudentToCourse(const string &courseCode, const string &studentId);
};



#endif //MAIN_COLLEGE_H
