//
// Created by didie on 24/1/2024.
//

#include "CourseManager.h"

void CourseManager::addStudent(Course &course,  Student &student) const {
    course.addStudent(student);
}

Student *CourseManager::searchStudentInCourse(Course &course, string &id) const {
    return course.searchStudentInCourse(id);
}

void CourseManager::addGrade(Course &course, string &id, double grade) const {
    course.addGrade(id, grade);
}


