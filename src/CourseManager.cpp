//
// Created by didie on 24/1/2024.
//

#include "CourseManager.h"

void CourseManager::addStudent(Course &course, Grade &grade, Student &student) const {
    course.addStudent(student, grade);
}

Student *CourseManager::searchStudentInCourse(Course &course, string &id) const {
    return course.searchStudentInCourse(id);
}

bool CourseManager::addExam(Course &course, string &id, double &newExam) const {
    return course.addExam(id, newExam);
}

bool CourseManager::editGradeProject(Course &course, string &id, double &NewGradeProyect) const {
    return course.editGradeProject(id, NewGradeProyect);
}

bool CourseManager::editGradeExam(Course &course, string &id, double &grade, int &numExam) const {
    return course.editGradeExam(id, grade, numExam);
}

double CourseManager::finalGrade(Course &course, string &id) const {
    return course.finalGrade(id);
}
