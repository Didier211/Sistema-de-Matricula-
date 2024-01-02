//
// Created by David on 1/1/2024.
//
#ifndef COURSE_H
#define COURSE_H

#include <iostream>
#include <string>
#include <vector>
#include "Professor.h"
#include "Student.h"

class Course {

private:
    std::string name;
    std::string code;
    Professor* assignedProfessor;
    double initialGrade; // Initial grade for all students in this course
    std::vector<Student> students;
    std::vector<double> grades;

public:
    Course(const std::string& name, const std::string& code, Professor* assignedProfessor, double initialGrade);

    const std::string& getName() const;
    const std::string& getCode() const;
    Professor* getAssignedProfessor() const;

    // Add a student to the course with a Student object
    void addStudent(const Student& student);

    // Record a grade for a student
    void recordGrade(const std::string& studentId, double grade);

    // Print information about the course, including students and grades
    void printInfo() const;

};

#endif // COURSE_H