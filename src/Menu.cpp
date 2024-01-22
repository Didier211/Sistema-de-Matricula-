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

void Menu::handleUserInput(College &college){
    std::string userChoice;

    do {
        std::cout << "\n" << title << ":\n";
        displayMenu();

        std::cout << "\nEnter your choice: ";
        std::cin >> userChoice;
        handleOption(userChoice,college);
        Node *current = head;
        while (current != nullptr) {
            if (current->option == userChoice && current->subMenu != nullptr) {
                current->subMenu->handleUserInput(college);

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

void Menu::handleOption(const string &opt,College &college){
    if (opt == "View-courses") {

    } else if (opt == "enroll-courses") {

    } else if (opt == "View-grades") {

    } else if (opt == "View-students") {

    } else if (opt == "View-CoursesProfessor") {
    } else if (opt == "Enter-student") {
    cout<<"Enter the name of the student"<<endl;
    string name;
    cin>>name;
    cout<<"Enter the id of the student"<<endl;
    string id;
    cin>>id;
    cout<<"Enter the age of the student"<<endl;
    int age;
    cin>>age;
    cout<<"Enter the password of the student"<<endl;
    string password;
    cin>>password;
    cout<<"Enter the code of the student"<<endl;
    string code;
    cin>>code;
    college.addUser(code,new Student(id,name,password,2));
    } else if (opt == "Eliminate-student") {
    }else if (opt == "Eliminate-student") {
    } else if (opt == "Eliminate-student") {
    } else if (opt == "Enter-professor") {
        cout<<"Enter the name of the professor"<<endl;
        string name;
        cin>>name;
        cout<<"Enter the id of the professor"<<endl;
        string id;
        cin>>id;
        cout<<"Enter the password of the professor"<<endl;
        string password;
        cin>>password;
        cout<<"Enter the code of the professor"<<endl;
        string code;
        cin>>code;
        college.addUser(code,new Professor(id,name,password,1));
    } else if (opt == "Eliminate-student") {
    }else if(opt=="Show-All-Users-In-College"){
        college.showAllUsers();
    }else if(opt=="Show-All-Professors-In-College"){
        college.showAllProfessors();
    }else if(opt=="Show-All-Students-In-College"){
        college.showAllStudents();
    }

}
