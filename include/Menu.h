//
// Created by Sebas on 21/12/2023.
//

#ifndef MENU_H
#define MENU_H

#include <iostream>
#include <sstream>
#include <vector>
#include "College.h"
#include "Student.h"
#include "Professor.h"
#include "Course.h"
#include "Person.h"
#include "Grade.h"
#include "CollegeManager.h"
#include "GradeManager.h"
#include "CourseManager.h"
#include "FileManager.h"

// \class Menu
// \brief The menu class represent a Menu

class Menu {
private:
    struct Node {
        std::string option;
        Menu *subMenu;
        Node *next;
    };

    Node *head;
    std::string title;
    bool dynamicallyAllocated;

    void insertOption(const std::string &opt, Menu *subMenu);

    void clear();

public:
    struct Option {
        std::string name;
        Menu *subMenu;
    };

    explicit Menu(const std::string &title, const std::vector<Option> &options);
    
    ~Menu();

    void displayMenu() const;

    void handleUserInput(College &college, CollegeManager &collegeManager, GradeManager &gradesManager,
                         CourseManager &courseManager, FileManager &fileManager);

    void
    handleOption(const std::string &opt, College &college, CollegeManager &collegeManager, GradeManager &gradesManager,
                 CourseManager &courseManager, FileManager &fileManager);

    bool isDynamicallyAllocated() const;

    void setDynamicallyAllocated(bool dynamicallyAllocated);
};

#endif //MENU_H
