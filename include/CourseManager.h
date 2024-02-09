//
// Created by didie on 24/1/2024.
//

#ifndef MAIN_COURSEMANAGER_H
#define MAIN_COURSEMANAGER_H

#include "ICourseManager.h"

class CourseManager : public ICourseManager {
public:
    //methods
    void addStudent(Course &course, Student &student) const override;

    Student *searchStudentInCourse(Course &course, string &id) const override;

    void addGrade(Course &course, string &id, double grade) const override;
};


#endif //MAIN_COURSEMANAGER_H
