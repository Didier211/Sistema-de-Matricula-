//
// Created by Sebas on 21/12/2023.
//

#ifndef MENU_H
#define MENU_H

#include <iostream>
#include <sstream>

// \class Menu
// \brief The menu class represent a Menu
/*
class Menu{
private:
    struct Node {
        int option;
        Node* next;
        Menu* subMenu;
        Node(int opt, Node* nxt = nullptr, Menu* sub = nullptr) : option(opt), next(nxt), subMenu(sub) {}
    };
    Node* head;
    void insertOption(const int& opt,Menu* subMenu=nullptr);
    static void handleOption(const int& opt);
    void clear();
public:
    Menu();
    ~Menu();
    void displayMenu() const;
    void handleUserInput();
};
*/
//----Menu Simple
void Information(string name, string id, string status);
void MenuLogin();
void MenuStudent(string name, string id, string status);
void MenuProfessor(string name, string id, string status);
void MenuAdmin(string name, string id, string status);

void MenuAdminStudent();
void MenuAdminProfessor();
void MenuAdminAdmins();
void MenuAdminCourses();
void MenuStadistics();
}


#endif //MENU_H
