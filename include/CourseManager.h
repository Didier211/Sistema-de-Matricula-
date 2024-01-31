//
// Created by didie on 24/1/2024.
//

#ifndef MAIN_COURSEMANAGER_H
#define MAIN_COURSEMANAGER_H
#include<iostream>
#include<sstream>
#include<map>
#include<vector>
#include"ICollegeManager.h"
#include"ICourseManager.h"
#include"Course.h"
#include"Student.h"
#include"Professor.h"
#include"Grade.h"
#include"GradeManager.h"
using namespace std;

class CourseManager {
public:

static void addStudent(vector<Student*>& students,map<string, Grade*>&grades,Grade& grade, Student* & student);

static Student* searchStudentInCourse(vector<Student *> &students, string &id);

static bool addExam(map<std::string, Grade *> &, std::string &, double &);

 static bool editGradeProject(map<string, Grade*>&grades,std::string & id, double & newProject);

 static bool editGradeExam(map<string, Grade*>&grades,std::string &id, double & newGrade, int& numberExam);

static double finalGrade(map<string, Grade*>&, std::string) ;


};


#endif //MAIN_COURSEMANAGER_H
