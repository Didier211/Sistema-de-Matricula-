//
// Created by sebas on 21/12/2023.
//

#ifndef PROYECTO_PROGRAMADO_ECHO_MENU_H
#define PROYECTO_PROGRAMADO_ECHO_MENU_H

#include <iostream>
#include <sstream>

// \class Menu
// \brief The menu class represent a Menu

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



#endif //PROYECTO_PROGRAMADO_ECHO_MENU_H
