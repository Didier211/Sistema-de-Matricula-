//
// Created by didie on 24/1/2024.
//

#include "CourseManager.h"

void CourseManager::addStudent(College& college,Course& course,Grade& grade, Student& student) const {
    course.getStudents().push_back(&student);
    course.getGrades()[student.getId()] = &grade;
}

Student *CourseManager::searchStudentInCourse(Course& course , string &id) const {
    for (const auto &stu: course.getStudents()) {
        if (stu->getId() == id) {
            return stu;
        }
    }
    return nullptr;
}

bool CourseManager::addExam(Course& course , string &id, double &newExam) const {
    
}

bool CourseManager::editGradeProject(Course& course , string &id, double &NewGradeProyect) const {
    for (const auto &gra: grades) {
        if (gra.first == id) {
            gra.second->setProject(NewGradeProyect);
            return true;
        }
    }
    return false;
}

bool CourseManager::editGradeExam(Course& course , string &id, double &grade, int &numExam) const {
    for (const auto &gra: grades) {
        if (gra.first == id) {
            gra.second->editExam(grade, numExam);
            return true;
        }
    }
    return false;
}

double CourseManager::finalGrade(Course& course , string id) const {
    for (const auto &gra: grades) {
        if (gra.first == id) {
            return gra.second->calculateAverage();
        }
    }   
    return 0;
}
