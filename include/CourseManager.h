//
// Created by didie on 24/1/2024.
//

#ifndef MAIN_COURSEMANAGER_H
#define MAIN_COURSEMANAGER_H

#include "ICourseManager.h"

class CourseManager:public ICourseManager {
public:
    void addStudent(vector<Student*>&students,map<string,Grade*>&grades,Grade& grade, Student& student)const override;
    Student* searchStudentInCourse(vector<Student*>&students,string& id)const override;
    bool addExam(map<string,Grade*>&grades,string& id,double& newExam)const override;
    bool editGradeProject(map<string,Grade*>&grades,string&id,double&NewGradeProyect)const override;
    bool editGradeExam(map<string,Grade*>&grades,string&id,double&grade,int& numExam)const override;
    double finalGrade(map<string,Grade*>&grades,string id)const override;
};


#endif //MAIN_COURSEMANAGER_H
