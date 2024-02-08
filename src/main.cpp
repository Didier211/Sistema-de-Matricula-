//
//

#include <iostream>
#include "Menu.h"
#include "Course.h"
#include "Student.h"
#include "Professor.h"
#include "Person.h"
#include "College.h"
#include "CollegeManager.h"
#include "GradeManager.h"
#include "CourseManager.h"


using namespace std;

int main() {
    system("cls");
    cout << "Universidad Nacional de Costa Rica" << endl;

    cout << "Welcome to the College management system" << endl;
    College college;
    CollegeManager collegeManager;
    GradeManager gradeManager;
    CourseManager courseManager;
    FileManager fileManager;

    Menu subSubMenuAdminCourses("Manage-courses", {
            {"Enter-course",     nullptr},
            {"Eliminate-course", nullptr},
            {"Back",             nullptr}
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
    Menu subMenuFiles("Files", {
            {"Save-Users",   nullptr},
            {"Read-Users",   nullptr},
            {"Save-Courses", nullptr},
            {"Read-Courses", nullptr},
            {"Save-Grades",  nullptr},
            {"Read-Grades",  nullptr},
            {"Back",         nullptr}
    });
    Menu subMenuProfessor("Professor-view", {
            {"View-CourseProfessor", nullptr},
            {"Back",                 nullptr}
    });

    Menu subMenuStudent("Student-view", {
            {"View-courses",   nullptr},
            {"enroll-courses", nullptr},
            {"View-grades",    nullptr},
            {"Back",           nullptr}
    });

    Menu subMenuAdmin("Admin-view", {
            {"Manage-students",                       &subSubMenuAdminStudent},
            {"Manage-professors",                     &subSubMenuAdminProfessor},
            {"Manage-courses",                        &subSubMenuAdminCourses},
            {"Show-All-Users-In-College",             nullptr},
            {"Show-All-Professors-In-College",        nullptr},
            {"Show-All-Students-In-College",          nullptr},
            {"Show-All-Courses-with-all-information", nullptr},
            {"Back",                                  nullptr}
    });

    Menu mainMenu("--------Menu--------", {
            {"professor-view", &subMenuProfessor},
            {"Student-view",   &subMenuStudent},
            {"Admin-view",     &subMenuAdmin},
            {"Files",          &subMenuFiles},
            {"Exit",           nullptr}
    });

    mainMenu.handleUserInput(college, collegeManager, gradeManager, courseManager, fileManager);

    return 0;
}
