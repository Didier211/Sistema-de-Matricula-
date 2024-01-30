//
// Created by didie on 24/1/2024.
//

#ifndef MAIN_COURSEMANAGER_H
#define MAIN_COURSEMANAGER_H
#include<iostream>
#include<sstream>
#include<map>
#include"ICollege.h"
#include"ICourseManager.h"
#include"Course.h"
#include"Student.h"
#include"Professor.h"
#include"Grade.h"
#include"GradeManager.h"
using namespace std;

class CourseManager:public ICourseManager {
public:

void addStudent(Student &) const override;

void searchStudentInCourse(std::string &) const override;

void addGrade(std::string &, double &, double &, IGradeManager &) const override;

void editGrade(std::string, double) const override;








};


#endif //MAIN_COURSEMANAGER_H
