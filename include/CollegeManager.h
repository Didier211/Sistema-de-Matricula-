//
// Created by didie on 30/1/2024.
//

#ifndef MAIN_COLLEGEMANAGER_H
#define MAIN_COLLEGEMANAGER_H

#include "ICollegeManager.h"

class CollegeManager : public ICollegeManager{
public:
    void addUser(College& college, string& code, Person &user) const override;
    void addCourse(College& college, string& code, Course &course) const override;
    void showAllUsers(College& college) const override;
    void showAllProfessors(College& college) const override;
    void showAllStudents(College& college) const override;
    void addCourse(College& college, string& code, Course &course) const override;
    Person* findUser(College& college, string& code) const override;
    Course* findCourse(College& college, string& code) const override;
    void showAllCourses(College& college) const override;

};


#endif //MAIN_COLLEGEMANAGER_H
