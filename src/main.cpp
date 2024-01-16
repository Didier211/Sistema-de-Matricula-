//
//

#include <iostream>
#include "Menu.h"
#include "Course.h"
#include "Admin.h"
#include "Student.h"
#include "Professor.h"
#include "User.h"

using namespace std;

int main() {
    system("cls");
    cout << "Universidad Nacional de Costa Rica" << endl;
    Professor *prof = new Professor("402310824", "Juan", "****", 2);
    Admin *adm = new Admin("402310824", "Felipe", "****", 1);
    Student *stud = new Student("402310824", "Pedro", "****", 3);
    Course *course = new Course("Progra 1", "40213", *prof);


    cout << "Welcome to the College management system" << endl;
    cout << "Please enter your user ID" << endl;
    string user;
    cin >> user;
    cout << "Please enter your password" << endl;
    string password;
    cin >> password;

    Menu subSubMenuAdminCourses("Manage-courses", {
            {"Sub-option 1", nullptr},
            {"Sub-option 2", nullptr},
            {"Back",         nullptr}
    });

    Menu subSubMenuAdminProfessor("Manage-professors", {
            {"Enter-professor",     nullptr},
            {"Eliminate-professor", nullptr},
            {"Back",                nullptr}
    });

    Menu subSubMenuAdminStudent("Manage-students", {
            {"Enter-student",     nullptr},
            {"Eliminate-student", nullptr},
            {"Back",              nullptr}
    });

    Menu subMenuProfessor("Professor-view", {
            {"Sub-option 1", nullptr},
            {"Sub-option 2", nullptr},
            {"Back",         nullptr}
    });

    Menu subMenuStudent("Student-view", {
            {"View-courses",   nullptr},
            {"enroll-courses", nullptr},
            {"View-grades",    nullptr},
            {"Back",           nullptr}
    });

    Menu subMenuAdmin("Admin-view", {
            {"Manage-students",   &subSubMenuAdminStudent},
            {"Manage-professors", &subSubMenuAdminProfessor},
            {"Manage-courses",    &subSubMenuAdminCourses},
            {"Back",              nullptr}
    });

    Menu mainMenu("--------Menu--------", {
            {"professor-view", &subMenuProfessor},
            {"Student-view",   &subMenuStudent},
            {"Admin-view",     &subMenuAdmin},
            {"Exit",           nullptr}
    });

    mainMenu.handleUserInput();

    return 0;
}
