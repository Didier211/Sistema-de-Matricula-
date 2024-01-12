//
// Created by Sebas on 21/12/2023.
//

#ifndef MENU_H
#define MENU_H

#include <iostream>
#include <sstream>
#include <vector>
// \class Menu
// \brief The menu class represent a Menu

class Menu{
private:
    struct Node {
        int option;
        Node* next;
        Menu* subMenu;
    };
    Node* head;
    std::string title;
    bool dynamicallyAllocated;
    void insertOption(const int& opt,Menu* subMenu);
    void clear();
public:
    struct Option{
        std::string name;
        Menu* subMenu;
    };
    explicit Menu(const std::string &title,const std::vector<Option>&options);
    ~Menu();
    void displayMenu() const;
    void handleUserInput();
    bool isDynamicallyAllocated() const;
    void setDynamicallyAllocated(bool dynamicallyAllocated);
};

#endif //MENU_H
