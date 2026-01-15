#include <iostream>
#include <string>
#include <fstream>
#include <conio.h>
#include <windows.h>
#include <vector>
using namespace std;

//protoypes
void deleteNotes();
int displayMenu();
void changetheme();
void editNote();
void searchNotes();
void addNoteWithCategory();
void viewNotesWithCategory();

//main planner logic
void planner_logic() {
    int choice;

    do {
        choice = displayMenu();

        switch (choice) {
            case 1: addNoteWithCategory(); break;
            case 2: viewNotesWithCategory(); break;
            case 3: deleteNotes(); break;
            case 4: changetheme(); break;
            case 5: editNote(); break;
            case 6: searchNotes(); break;
            case 7:
                cout << "Exiting application..." << endl;
                break;
        }

        system("pause");
    } 
    while (choice != 7);
    return;
   
}

int displayMenu() {
    int choice = 1;
    bool selecting = true;

    while (selecting) {
        system("cls");
        cout << "=== NOTES APPLICATION ===" << endl;
        cout << (choice == 1 ? "1.=> ADD NOTE (WITH CATEGORY)\n"      : "1. ADD NOTE\n");
        cout << (choice == 2 ? "2.=> VIEW NOTES (WITH CATEGORY)\n"    : "2. VIEW NOTES\n");
        cout << (choice == 3 ? "3.=> DELETE NOTES\n"  : "3. DELETE NOTES\n");
        cout << (choice == 4 ? "4.=> CHANGE THEME\n"  : "4. CHANGE THEME\n");
        cout << (choice == 5 ? "5.=> EDIT NOTE\n"     : "5. EDIT NOTE\n");
        cout << (choice == 6 ? "6.=> SEARCH NOTES\n"  : "6. SEARCH NOTES\n");
        cout << (choice == 7 ? "7.=> EXIT\n"          : "7. EXIT\n");
        cout << "===================================" << endl;

        char key = _getch();

        
        if (key == 72 && choice > 1)
            choice--;

      
        else if (key == 80 && choice < 7)
            choice++;

     
        else if (key == 13)
            return choice;
    }

    return choice;
}
//add note
void addNoteWithCategory() {
    system("cls");

    
    cout << "Choose a category:\n";
    cout << "1. Work\n2. Personal\n3. Ideas\n4. Study\n5. Cancel\n";

    char key = _getch();
    string filename;

    switch (key) {
        case '1': filename = "work.txt"; break;
        case '2': filename = "personal.txt"; break;
        case '3': filename = "ideas.txt"; break;
        case '4': filename = "study.txt"; break;
        case '5': return; 
        default:
            cout << "Invalid choice.\n";
            system("pause");
            return;
    }

    cin.ignore();
    string note;
    cout << "Enter your note: ";
    cin >> note;
    getline(cin, note);

    ofstream outFile(filename, ios::app);
    if (!outFile) {
        cout << "Error opening file.\n";
        return;
    }

    outFile << note << endl;
    outFile.close();

    cout << "Note added to " << filename << " successfully!\n";
    system("pause");
}
//view notes
void viewNotesWithCategory() {
    system("cls");

    cout << "Choose category to view:\n";
    cout << "1. Work\n2. Personal\n3. Ideas\n4. Study\n5. Cancel\n";

    char key = _getch();
    string filename;

    switch (key) {
        case '1': filename = "work.txt"; 
        break;
        case '2': filename = "personal.txt"; 
        break;
        case '3': filename = "ideas.txt"; 
        break;
        case '4': filename = "study.txt"; 
        break;
        case '5': 
        return; 
        default:
            cout << "Invalid choice.\n";
            system("pause");
            return;
    }

    ifstream inFile(filename);
    if (!inFile) {
        cout << "No notes found in this category.\n";
        system("pause");
        return;
    }

    string line;
    int index = 1;
    cout << "=== Notes in " << filename << " ===\n";
    while (getline(inFile, line)) {
        cout << index++ << ". " << line << endl;
    }
    inFile.close();
    system("pause");
}
//delete notes
void deleteNotes() {
    system("cls");

    cout << "Choose a category to delete from:\n";
    cout << "1. Work\n2. Personal\n3. Ideas\n4. Study\n5. Cancel\n";

    char key = _getch();
    string filename;

    switch (key) {
        case '1': filename = "work.txt"; break;
        case '2': filename = "personal.txt"; break;
        case '3': filename = "ideas.txt"; break;
        case '4': filename = "study.txt"; break;
        case '5': return; 
        default:
            cout << "Invalid choice.\n";
            system("pause");
            return;
    }

    ifstream inFile(filename);
    if (!inFile) {
        cout << "No notes found in this category.\n";
        system("pause");
        return;
    }

    vector<string> notes;
    string line;
    while (getline(inFile, line)) notes.push_back(line);
    inFile.close();

    if (notes.empty()) {
        cout << "No notes to delete.\n";
        system("pause");
        return;
    }

 
    cout << "=== Delete a Note in " << filename << " ===\n";
    for (int i = 0; i < notes.size(); i++)
        cout << (i + 1) << ". " << notes[i] << endl;

    int choice;
    cout << "\nEnter number of note to delete: ";
    cin >> choice;

    if (choice < 1 || choice > notes.size()) {
        cout << "Invalid selection.\n";
        system("pause");
        return;
    }

    notes.erase(notes.begin() + (choice - 1));

 
    ofstream outFile(filename);
    for (auto &n : notes) outFile << n << endl;
    outFile.close();

    cout << "Note deleted successfully.\n";
    system("pause");
}
//change theme
void changetheme() {
    int choice = 1;
    bool selecting = true;

    while (selecting) {
        system("cls");
        cout << "=== SELECT THEME ===\n\n";

        cout << (choice == 1 ? "1.=> Dark Mode\n"            : "1. Dark Mode\n");
        cout << (choice == 2 ? "2.=> Light Mode\n"           : "2. Light Mode\n");
        cout << (choice == 3 ? "3.=> Retro Green Mode\n"     : "3. Retro Green Mode\n");
        cout << (choice == 4 ? "4.=> Blueberry Purple Mode\n": "4. Blueberry Purple Mode\n");
        cout << (choice == 5 ? "5.=> Exit\n"                 : "5. Exit\n");

        char key = _getch();

        if (key == 72 && choice > 1)
            choice--;

    
        else if (key == 80 && choice < 5)
            choice++;

 
        else if (key == 13)
        {
            system("cls");

            switch (choice) {
                case 1:
                    cout << "Dark Mode selected.\n";
                    system("color 0F");
                    break;
                case 2:
                    cout << "Light Mode selected.\n";
                    system("color F0");
                    break;
                case 3:
                    cout << "Retro Green Mode selected.\n";
                    system("color 2E");
                    break;
                case 4:
                    cout << "Blueberry Purple Mode selected.\n";
                    system("color 5E");
                    break;
                case 5:
                    return;   
            }

            system("pause");
            selecting = false;
        }
    }
}
//edit notes
void editNote() {
    system("cls");

    cout << "Choose a category to edit from:\n";
    cout << "1. Work\n2. Personal\n3. Ideas\n4. Study\n5. Cancel\n";

    char key = _getch();
    string filename;

    switch (key) {
        case '1': filename = "work.txt"; break;
        case '2': filename = "personal.txt"; break;
        case '3': filename = "ideas.txt"; break;
        case '4': filename = "study.txt"; break;
        case '5': return; 
        default:
            cout << "Invalid choice.\n";
            system("pause");
            return;
    }

    ifstream inFile(filename);
    if (!inFile) {
        cout << "No notes found in this category.\n";
        system("pause");
        return;
    }

    vector<string> notes;
    string line;
    while (getline(inFile, line)) notes.push_back(line);
    inFile.close();

    if (notes.empty()) {
        cout << "No notes to edit.\n";
        system("pause");
        return;
    }

 
    cout << "=== Edit a Note in " << filename << " ===\n";
    for (int i = 0; i < notes.size(); i++)
        cout << (i + 1) << ". " << notes[i] << endl;

    int choice;
    cout << "\nEnter number of note to edit: ";
    cin >> choice;

    if (choice < 1 || choice > notes.size()) {
        cout << "Invalid selection.\n";
        system("pause");
        return;
    }

    cin.ignore();
    string newText;
    cout << "\nEnter new text: ";
    getline(cin, newText);

    notes[choice - 1] = newText;


    ofstream outFile(filename);
    for (auto &n : notes) outFile << n << endl;
    outFile.close();

    cout << "Note edited successfully.\n";
    system("pause");
}

void searchNotes() {
    system("cls");

    cout << "Choose a category to search:\n";
    cout << "1. Work\n2. Personal\n3. Ideas\n4. Study\n5. Cancel\n";

    char key = _getch();
    string filename;

    switch (key) {
        case '1': filename = "work.txt"; break;
        case '2': filename = "personal.txt"; break;
        case '3': filename = "ideas.txt"; break;
        case '4': filename = "study.txt"; break;
        case '5': return; 
        default:
            cout << "Invalid choice.\n";
            system("pause");
            return;
    }

    ifstream inFile(filename);
    if (!inFile) {
        cout << "No notes found in this category.\n";
        system("pause");
        return;
    }

    vector<string> notes;
    string line;
    while (getline(inFile, line)) notes.push_back(line);
    inFile.close();

    if (notes.empty()) {
        cout << "No notes to search in this category.\n";
        system("pause");
        return;
    }

    cin.ignore();
    string keyword;
    cout << "Enter keyword to search: ";
    getline(cin, keyword);

    cout << "\n=== Search Results in " << filename << " ===\n\n";

    bool found = false;
    for (int i = 0; i < notes.size(); i++) {
        if (notes[i].find(keyword) != string::npos) {
            cout << (i + 1) << ". " << notes[i] << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "No notes match that keyword.\n";
    }

    system("pause");
}






