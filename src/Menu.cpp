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

void Menu::handleUserInput(College &college, CollegeManager &collegeManager,
                           CourseManager &courseManager, FileManager &fileManager) {
    std::string userChoice;

    do {
        std::cout << "\n" << title << ":\n";
        displayMenu();

        std::cout << "\nEnter your choice: ";
        std::cin >> userChoice;
        handleOption(userChoice, college, collegeManager, courseManager, fileManager);
        Node *current = head;
        while (current != nullptr) {
            if (current->option == userChoice && current->subMenu != nullptr) {
                current->subMenu->handleUserInput(college, collegeManager, courseManager, fileManager);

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

void
Menu::handleOption(const string &opt, College &college, CollegeManager &collegeManager, CourseManager &courseManager,
                   FileManager &fileManager) {
    if (opt == "View-courses") {
        cout << "Enter your id" << endl;
        string id;
        cin >> id;
        collegeManager.findUser(college, id);
        Person *person = collegeManager.findUser(college, id);

        if (person->getStatus() == 2) {
            cout << person->toString();
        } else {
            cout << "You are not a student" << endl;
        }
    } else if (opt == "enroll-courses") {
        cout << "Enter your id" << endl;
        string id;
        cin >> id;
        if (collegeManager.findUser(college, id)->getStatus() == 2) {
            cout << "Hi " << collegeManager.findUser(college, id)->getName() << endl;
            cout << "Enter the code of the course" << endl;
            string code;
            cin >> code;
            Student *ptrStudent = dynamic_cast<Student *>(collegeManager.findUser(college, id));
            courseManager.addStudent(*collegeManager.findCourse(college, code), *ptrStudent);
            ptrStudent->addCourse(collegeManager.findCourse(college, code));
            cout << "You have been enrolled in the course" << endl;
        } else {
            cout << "You are not a student" << endl;
        }

    } else if (opt == "View-grades") {
        cout << " Enter your id" << endl;
        string id;
        cin >> id;
        cout << "Enter the code of the course" << endl;
        string code;
        cin >> code;
        if (collegeManager.findUser(college, id)->getStatus() == 2) {
            collegeManager.findCourse(college, code)->toString();
        } else {
            cout << "You are not a student" << endl;
        }
    } else if (opt == "Enter-student") {
        cout << "Enter the name of the student" << endl;
        string name;
        cin >> name;
        cout << "Enter the id of the student" << endl;
        string id;
        cin >> id;
        cout << "Enter the password of the student" << endl;
        string password;
        cin >> password;
        Person *person = new Student(id, name, password, 2);
        collegeManager.addUser(college, id, *person);
        cout << "You have been registered" << endl;

    } else if (opt == "Enter-professor") {
        cout << "Enter the name of the professor" << endl;
        string name;
        cin >> name;
        cout << "Enter the id of the professor" << endl;
        string id;
        cin >> id;
        cout << "Enter the password of the professor" << endl;
        string password;
        cin >> password;
        Person *person = new Professor(id, name, password, 1);
        collegeManager.addUser(college, id, *person);
        cout << "You have been registered" << endl;

    } else if (opt == "Show-All-Users-In-College") {
        collegeManager.showAllUsers(college);
    } else if (opt == "Show-All-Professors-In-College") {
        collegeManager.showAllProfessors(college);
    } else if (opt == "Show-All-Students-In-College") {
        collegeManager.showAllStudents(college);
    } else if (opt == "Enter-course") {
        cout << "Enter the name of the course" << endl;
        string name;
        cin >> name;
        cout << "Enter the code of the course" << endl;
        string code;
        cin >> code;
        cout << "Enter the id of the professor" << endl;
        string id;
        cin >> id;
        if (collegeManager.findUser(college, id) == nullptr) {
            cout << "The professor does not exist" << endl;

        } else {
            Person *person = collegeManager.findUser(college, id);
            if (person->getStatus() == 1) {
                Professor *ptrProfessor = dynamic_cast<Professor *>(person);
                collegeManager.addCourse(college, code, *(new Course(name, code, ptrProfessor)));
                cout << "You have been registered" << endl;
            } else {
                cout << "You are not a professor" << endl;
            }
        }
    } else if (opt == "Show-All-Courses-with-all-information") {
        collegeManager.showAllCourses(college);

    } else if (opt == "Save-Users") {
        fileManager.saveUsers(college, "C:\\progra1\\proyecto-programado-echo\\cmake-build-debug\\users.csv");
        string line = fileManager.readbyLine("C:\\progra1\\proyecto-programado-echo\\cmake-build-debug\\users.csv");
        cout << line << endl;

    } else if (opt == "Save-Grades") {

        for (auto &coursePair: college.getCourses()) {
            Course &course = *(coursePair.second);
            // Guardar las calificaciones en un archivo binario //"C:\\progra1\\proyecto-programado-echo\\cmake-build-debug\\grades.dat"
            //fileManager.saveGradesB(college,"grades.dat" );
            map<string, double> courseGrades = course.getGrades();
            fileManager.saveGradesB("grades.dat", courseGrades);

            // Leer las calificaciones desde el archivo binario
            //Course courseFromFile = fileManager.readDataCourseB("grades.dat");

            cout << "[FILE BINARY READ]" << endl;
            std::map<std::string, double> courseMap = FileManager::readDataCoursesB("grades.dat");

// Ahora 'courseMap' contiene todos los pares código-calificación leídos desde el archivo
            for (const auto &pair: courseMap) {
                // Accede al código y la calificación de cada par
                const std::string &code = pair.first;
                double grade = pair.second;


                cout << "Codigo: " << code << ", Calificacion: " << grade << endl;
            }

/*
            // Guardar las calificaciones en un archivo usando un map //"C:\\progra1\\proyecto-programado-echo\\cmake-build-debug\\gradesMap.dat"
            fileManager.saveGradesMap(college, "C:\\progra1\\proyecto-programado-echo\\cmake-build-debug\\gradesMap.dat");

            cout << "[FILE BINARY READ WITH Map]" << endl;
            // Leer las calificaciones desde el archivo usando un map
            map<string, double> gradesFromMapFile = fileManager.readDataCourseMap("grades.dat");


            // Imprimir las calificaciones le�das desde el archivo usando un map
            for (const auto &grade : gradesFromMapFile) {
                cout << grade.first << " " << grade.second << endl;
            }
             */
        }
    } else if (opt == "add-grade-to-Student") {
        cout << "Enter the id of the professor" << endl;
        string id;
        cin >> id;
        Person *person = collegeManager.findUser(college, id);
        if (person->getStatus() == 1) {
            cout << "Enter the code of the course" << endl;
            string code;
            cin >> code;
            Course *course = collegeManager.findCourse(college, code);
            if (course->getAssignedProfessor()->getId() == id) {
                cout << "Enter the id of the student" << endl;
                string idStudent;
                cin >> idStudent;
                if (course->searchStudentInCourse(idStudent) == nullptr) {
                    cout << "The student is not in the course" << endl;
                } else {
                    cout << "Enter the grade" << endl;
                    double grade;
                    cin >> grade;
                    course->addGrade(idStudent, grade);
                    cout << "The grade has been added" << endl;
                }
            } else {
                cout << "You are not the professor of the course" << endl;
            }
        } else {
            cout << "You are not a professor" << endl;
        }
    } else if (opt == "Back") {
    } else if (opt == "Exit") {
    }
}