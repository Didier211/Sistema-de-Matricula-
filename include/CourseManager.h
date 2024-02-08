//
// Created by didie on 24/1/2024.
//

#ifndef MAIN_COURSEMANAGER_H
#define MAIN_COURSEMANAGER_H

#include "ICourseManager.h"

class CourseManager : public ICourseManager {
public:
    //methods
    void addStudent(Course &course, Grade &grade, Student &student) const override;

    Student *searchStudentInCourse(Course &course, string &id) const override;

    bool addExam(Course &course, string &id, double &newExam) const override;

    bool editGradeProject(Course &course, string &id, double &NewGradeProyect) const override;

    bool editGradeExam(Course &course, string &id, double &grade, int &numExam) const override;

    double finalGrade(Course &course, string &id) const override;
};


#endif //MAIN_COURSEMANAGER_H
