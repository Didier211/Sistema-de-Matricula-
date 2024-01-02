//
//
#include <iostream>
#include "Menu.cpp"

using namespace std;
int main() {
    system("cls");
    cout << "Universidad Nacional de Costa Rica" << endl;

    Menu menu;
    menu.handleUserInput();

    return 0;
}
