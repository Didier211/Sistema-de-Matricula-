//
// Created by didie on 30/1/2024.
//

#ifndef MAIN_COLLEGEMANAGER_H
#define MAIN_COLLEGEMANAGER_H

#include<iostream>
#include<sstream>
#include"ICollegeManager.h"

class CollegeManager {
public:
    static void addUser(map<string, Person*>& users, std::string& code, Person *&user);

    static void showAllUsers(map<string, Person*>& users);

    static void showAllProfessors(map<string, Person*>& users);

    static void showAllStudents(map<string, Person*>& users);

    void addCourse(map<string, Course *>&courses,std::string& code, Course *&course) const override;

    Person * findUser(map<string, Person*>& users,std::string& code) const override;

    Course * findCourse(map<string, Course *>&courses, std::string& code) const override;

    void showAllCourses(map<string, Course *>&) const override;

};


#endif //MAIN_COLLEGEMANAGER_H
