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
    do {
        std::cout << "\n" << title << ":\n";
        displayMenu();

        std::cout << "\nEnter your choice: ";
        std::cin >> userChoice;
        if(userChoice=="View-courses"){

        }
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

