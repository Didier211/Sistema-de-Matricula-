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

void addStudent(vector<Student*>& students,map<string, Grade*>&grades,Grade& grade, Student & student) const override;

Student searchStudentInCourse(vector<Student*>& students,std::string & id) const override;

bool addExam(map<std::string, Grade *> &, std::string &, double &) const override;

bool editGradeProject(map<string, Grade*>&grades,std::string & id, double & newProject) const override;

bool editGradeExam(map<string, Grade*>&grades,std::string &id, double & newGrade, int& numberExam) const override;

void finalGrade(std::string) const override;








};


#endif //MAIN_COURSEMANAGER_H
