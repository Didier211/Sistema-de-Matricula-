//
// Created by sebas on 21/12/2023.



#include "../include/Menu.h"

using namespace std;

Menu::Menu():head(nullptr){
    insertOption(0);//exit
    insertOption(1);//opt1
    insertOption(2);//opt2
    insertOption(3);//opt3
}
Menu::~Menu(){
    clear();
}
void Menu::insertOption(const int& opt){
    Node* newNode=new Node{opt,head};
    head=newNode;
}

void Menu::displayMenu() const {
    Node* current=head;
    while(current!=nullptr){
        cout<<current->option<<endl;
        current=current->next;
    }
}

void Menu::handleUserInput() {
    int userChoice;
    do{
        cout<<"\nMenu:\n";
        displayMenu();
        cout<<"\nEnter your choice";
        cin>>userChoice;
        if(userChoice!=0){// 0=exit
            handleOption(userChoice);
        }
    }while(userChoice!=0);
}

 void Menu::handleOption(const int &opt) {
    if(opt==1){
        cout<<"OPTION 1 SELECTED"<<endl;
    }else if(opt==2){
        cout<<"OPTION 2 SELECTED"<<endl;
    }
}

void Menu::clear(){
    Node* current=head;
    while(current!=nullptr){
        Node* next=current->next;
        delete current;
        current=next;
    }
    head=nullptr;
}