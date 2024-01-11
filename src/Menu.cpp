//
// Created by sebas on 21/12/2023.
//


#include "Menu.h"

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
void Menu::insertOption(const int& opt,Menu* subMenu){
    Node* newNode=new Node(opt,head,subMenu);
    head=newNode;
}

void Menu::displayMenu() const {
    Node* current=head;
//    while (current != nullptr) {
//        cout << current->option << endl;
//        if (current->subMenu != nullptr) {
//            cout << "Submenu";
//        } else {
//            cout << "Option";
//        }
//        cout << endl;
//
//        current = current->next;
//    }

    Node* current=head;
    while(current!=nullptr){
        cout<<current->option<<endl;
        current=current->next;
    }

}


void Menu::handleUserInput() {
    int userChoice;
    do {
        cout << "\nMenu:\n";
        displayMenu();
        cout << "\nEnter your choice";
        cin >> userChoice;
        if (userChoice != 0) {// 0=exit
            handleOption(userChoice);
        }
    } while (userChoice != 0);
}

//   cout << "Enter your choice: ";
//   cin >> userChoice;
//    Node* current = head;
//    while (current != nullptr) {
//        if (current->option == userChoice) {
//            if (current->subMenu != nullptr) {
//                current->subMenu->handleUserInput();  // Manejar entrada del submenú
//            } else {
//                handleOption(userChoice);  // Manejar la opción seleccionada
//            }
//            return;
//        }
//        current = current->next;
//    }
//    cout << "Invalid option. Please enter a valid option." <<endl;
//}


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

////---- MENU SIMPLE
//void MenuLogin(){
//    string enteredID, enteredPassword;
//    cout << "National University of Costa Rica" << endl;
//    cout << "Enter ID: ";
//    cin >> enteredID;
//    cout << "Enter Password: ";
//    cin >> enteredPassword;
//
//};
//
//
//void Information(string name, string id, string status){
//    cout << "Section Information" << endl;
//    cout << "Name: " << name << endl;
//    cout << "ID: " << id << endl;
//    cout << "Status: " << status << endl;
//
//}
//
//void MenuStudent(string name, string id, string status){
//    Information(name,id,status);
//    int option;
//    do {
//        cout << "\n---Menu---" << endl;
//        cout << "1-View Student Courses" << endl;
//        cout << "2-Enroll in Courses" << endl;
//        cout << "3-View Grades" << endl;
//        cout << "4-Exit" << endl;
//
//        cout << "Enter the desired option: ";
//        cin >> option;
//
//        switch (option) {
//            case 1:
//               // viewStudentCourses();
//                break;
//            case 2:
//               // enrollInCourses();
//                break;
//            case 3:
//                //viewGrades();
//                break;
//
//        }
//
//    } while (option != 4);
//
//    cout << "Exiting the program." << endl;
//
//};
//void MenuProfessor(string name, string id, string status){
//
//    Information(name,id,status);
//    int option;
//    do {
//        cout << "\n---Menu---" << endl;
//        cout << "1-Administer Grades" << endl;
//        cout << "2-View Students" << endl;
//        cout << "3-View Class Grades" << endl;
//        cout << "4-View Courses" << endl;
//        cout << "5-Exit" << endl;
//
//        cout << "Enter the desired option: ";
//        cin >> option;
//
//        switch (option) {
//            case 1:
//               // administerGrades();
//                break;
//            case 2:
//                //viewStudents();
//                break;
//            case 3:
//              //  viewClassGrades();
//                break;
//            case 4:
//                //  ViewCourses();;
//                break;
//        }
//
//    } while (option != 5);
//
//    cout << "Exiting the program." << endl;
//};
//void MenuAdmin(string name, string id, string status){
//    int option;
//
//    do {
//        cout << "\n---Menu---" << endl;
//        cout << "1-Manage Students" << endl;
//        cout << "2-Manage Professors" << endl;
//        cout << "3-Manage Administratives" << endl;
//        cout << "4-Manage Subjects" << endl;
//        cout << "5-View Statistics" << endl;
//        cout << "6-Exit" << endl;
//
//        cout << "Enter the desired option: ";
//        cin >> option;
//
//        switch (option) {
//            case 1:
//                MenuStudent();
//                break;
//            case 2:
//                MenuProfessor();
//                break;
//            case 3:
//                MenuAdminAdmins();
//                break;
//            case 4:
//                MenuAdminCourses();
//                break;
//            case 5:
//                MenuStadistics()
//                break;
//        }
//
//    } while (option != 6);
//
//    cout << "Exiting the program." << endl;
//};
//void MenuAdminStudent(){
//    int menuOption;
//
//    do {
//        cout << "\n---Menu---" << endl;
//        cout << "1-Add a new student" << endl;
//        cout << "2-Delete student" << endl;
//        cout << "3-Exit" << endl;
//        cout << "Enter the desired option: ";
//        cin >> menuOption;
//
//        switch (menuOption) {
//            case 1:
//             //   addNewStudent(students);
//                break;
//            case 2:
//              //  deleteStudent(students);
//                break;
//        }
//    } while (menuOption != 3);
//};
//void MenuAdminProfessor(){
//    do {
//        cout << "\n---Menu---" << endl;
//        cout << "1-Add a new Professor" << endl;
//        cout << "2-Delete Professor" << endl;
//        cout << "3-Assign Course to Professor" << endl;
//        cout << "4-Exit" << endl;
//        cout << "Enter the desired option: ";
//        cin >> menuOption;
//
//        switch (menuOption) {
//            case 1:
//              //  addNewProfessor(professors);
//                break;
//            case 2:
//             //   deleteProfessor(professors);
//                break;
//            case 3:
//           //     assignCourseToProfessor(professors);
//                break;
//        }
//    } while (menuOption != 4);
//};
//void MenuAdminAdmins(){
//    do {
//        cout << "\n---Menu---" << endl;
//        cout << "1-Add a new admin" << endl;
//        cout << "2-Delete admin" << endl;
//        cout << "3-Exit" << endl;
//        cout << "Enter the desired option: ";
//        cin >> menuOption;
//
//        switch (menuOption) {
//            case 1:
//              //  addNewAdmin(admins);
//                break;
//            case 2:
//              //  deleteAdmin(admins);
//                break;
//                // Add more cases for other options as needed
//        }
//    } while (menuOption != 3);
//};
//void MenuStadistics(){
//    do {
//        cout << "\n---Menu---" << endl;
//        cout << "1-Add a new Course" << endl;
//        cout << "2-Delete Course" << endl;
//        cout << "3-Exit" << endl;
//        cout << "Enter the desired option: ";
//        cin >> menuOption;
//
//        switch (menuOption) {
//            case 1:
//               // addNewCourse(Course);
//                break;
//            case 2:
//               // deleteCourse(Course);
//                break;
//        }
//    } while (menuOption != 3);
//};
//void MenuAdminCourses(){
//    do {
//        cout << "\n---Menu---" << endl;
//        cout << "1-Best Grades" << endl;
//        cout << "2-Most Failed Course" << endl;
//        cout << "3-Most Passed Course" << endl;
//        cout << "4-Exit" << endl;
//        cout << "Enter the desired option: ";
//        cin >> menuOption;
//
//        switch (menuOption) {
//            case 1:
//                //bestGrades(students);
//                break;
//            case 2:
//                //mostFailedCourse();
//                break;
//            case 3:
//               // mostPassedCourse();
//                break;
//                // Add more cases for other options as needed
//        }
//    } while (menuOption != 4);
//
//    cout << "Exiting the program." << endl;
//}