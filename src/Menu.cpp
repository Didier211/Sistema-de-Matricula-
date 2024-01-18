//
// Created by sebas on 21/12/2023.
//
#include "Menu.h"

Menu::Menu(const std::string &title, const std::vector<Option> &options)
        : head(nullptr), title(title) {
    for (auto it = options.rbegin(); it != options.rend(); ++it) {
        insertOption(it->name, it->subMenu);
    }
}

Menu::~Menu() {
    clear();
}

void Menu::insertOption(const std::string &opt, Menu *subMenu) {
    Node *newNode = new Node{opt, subMenu, head};
    head = newNode;
}

void Menu::displayMenu() const {
    Node *current = head;
    while (current != nullptr) {
        std::cout << current->option << std::endl;
        current = current->next;
    }
}

void Menu::handleUserInput() {
    std::string userChoice;

    Course *course = new Course("Progra 1", "40213");
    User *user1 = new Professor("402310824", "Juan", "****",1,*course);
    User *user2 = new Student("402310824", "Pedro", "****", 2, *course);
    User *user3 = new Student("402310824", "Felipe", "****", 2, *course);
    Professor* professor=dynamic_cast<Professor*>(user1);
    Student* student=dynamic_cast<Student*>(user2);
    Student* student2=dynamic_cast<Student*>(user3);
    College *college = new College;
    college->addProfessor(*professor);
    college->addStudent(*student2);
    college->addStudent(*student);
    
    do {
        std::cout << "\n" << title << ":\n";
        displayMenu();

        std::cout << "\nEnter your choice: ";
        std::cin >> userChoice;
        if (userChoice == "View-courses") {
            cout << "Enter the position of the student you want to see the courses: ";
            int pos;
            cin >> pos;
            cout << endl;
            cout<<"Enter the code of the course you want to see:";
            string code;
            cin>>code;
            cout<<endl;
            college->getStudents()[pos].viewCourse(code);

        } else if (userChoice == "enroll-courses") {
            cout << "Enter the course code you want to enroll: ";
            string courseCode;
            cin >> courseCode;
            cout << endl;
            college->getStudents()[0].enrollCourse(courseCode, *college);

        } else if (userChoice == "View-grades") {
            cout << "Enter the position of the student you want to see the grades: ";
            int pos;
            cin >> pos;
            cout << endl;
            college->getStudents()[pos].viewGrades();
        } else if (userChoice == "Enter-course") {
            cout << "Enter the course code you want to enroll: ";
            string courseCode;
            cin >> courseCode;
            cout << endl;
            college->addCourse("Progra 1", "40213", prof);
        } else if (userChoice == "Eliminate-course") {
            cout << "Enter the course code you want to eliminate: ";
            string courseCode;
            cin >> courseCode;
            cout << endl;
            college->deleteCourse(courseCode);
        } else if (userChoice == "Enter-professor") {
            cout << "Enter the professor id you want to enroll: ";
            string professorId;
            cin >> professorId;
            cout << endl;
            college->addProfessor("402310824", "Juan", "****");
        } else if (userChoice == "Eliminate-professor") {
            cout << "Enter the professor id you want to eliminate: ";
            string professorId;
            cin >> professorId;
            cout << endl;
            college->deleteProfessor(professorId);
        } else if (userChoice == "Enter-student") {
            cout << "Enter the student id you want to enroll: ";
            string studentId;
            cin >> studentId;
            cout << endl;
            college->addStudent("402310824", "Pedro", "****");
        } else if (userChoice == "Eliminate-student") {
            cout << "Enter the student id you want to eliminate: ";
            string studentId;
            cin >> studentId;
            cout << endl;
            college->deleteStudent(studentId);
        } else if (userChoice == "View-coursesProfessor") {
            cout << "Enter the position of the professor you want to see the courses: ";
            int pos;
            cin >> pos;
            cout << endl;
            college->getProfessors()[pos].getAssignedCourse();
        } else if (userChoice == "View-students") {
            cout << "Enter the position of the professor you want to see the students: ";
            int pos;
            cin >> pos;
            cout << endl;

        } /*else if (userChoice == "Sub-option 1") {  //
            cout << "Enter the position of the professor you want to see the students: ";
            int pos;
            cin >> pos;
            cout << endl;
            college->getProfessors()[pos].getAssignedCourse().showStudents();*/


        Node *current = head;
        while (current != nullptr) {
            if (current->option == userChoice && current->subMenu != nullptr) {
                current->subMenu->handleUserInput();

                break;
            }
            current = current->next;
        }

    } while (userChoice != "Exit" && userChoice != "Back");
}

void Menu::clear() {
    Node *current = head;
    while (current != nullptr) {
        Node *next = current->next;
        delete current;
        current = next;
    }
    head = nullptr;
}

