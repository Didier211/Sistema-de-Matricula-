//
// Created by David on 1/1/2024.
//

#ifndef PROFESSOR_H
#define PROFESSOR_H

#include <iostream>
#include <string>
#include <vector>
#include "Course.h"

class Professor {
private:
    std::string id;
    std::string name;
    std::vector<Course*> assignedCourses;
    std::string password;
    int status;

    Course* findCourse(const std::string& courseCode) const;

public:
    Professor(const std::string& id, const std::string& name, const std::string& password, int status);

    const std::string& getId() const;
    const std::string& getName() const;

    void viewCourses() const;
    void viewStudentsInCourse(const std::string& courseCode) const;
    void updateGrade(const std::string& studentId, const std::string& courseCode, double newGrade);
    void viewCourseGrades(const std::string& courseCode) const;
    void addCourse(Course& course);

};

#endif // PROFESSOR_H
