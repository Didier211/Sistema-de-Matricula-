//
// Created by didie on 30/1/2024.
//

#ifndef MAIN_COLLEGEMANAGER_H
#define MAIN_COLLEGEMANAGER_H

#include<iostream>
#include<sstream>
#include"ICollegeManager.h"

class CollegeManager : public ICollegeManager{
public:
    void addUser(map<string, Person*>&persons, string& code, Person &user) const override;
    void showAllUsers(map<string, Person*>&persons) const override;
    void showAllProfessors(map<string, Person*>&persons) const override;
    void showAllStudents(map<string, Person*>&persons) const override;
    void addCourse(map<string, Course *>&, string& code, Course &course) const override;
    Person* findUser(map<string, Person*>&persons, string& code) const override;
    Course* findCourse(map<string, Course *>&courses, string& code) const override;
    void showAllCourses(map<string, Course*>&courses) const override;

};


#endif //MAIN_COLLEGEMANAGER_H
