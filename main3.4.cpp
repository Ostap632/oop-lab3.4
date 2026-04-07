#include <iostream>
#include <string>
#include <limits> 
#include "Factory3.4.h"

using namespace std;

int main() {
    Factory factory;
    int choice;
    string id, id2, val;

    while (true) {
        cout << "\nMENU\n";
        cout << "1. Create SymString\n";
        cout << "2. Create OctString\n";
        cout << "3. Delete object\n";
        cout << "4. Show all objects\n";
        cout << "5. Show Hex representation\n";
        cout << "6. Test subtraction (operator -)\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cin.clear(); 
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number." << endl;
            continue; 
        }

        if (choice == 1) {
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter string value (spaces allowed): ";
            getline(cin >> ws, val);
            factory.createSymString(id, val);
        }
        else if (choice == 2) {
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter octal string value: ";
            cin >> val; 
            factory.createOctString(id, val);
        }
        else if (choice == 3) {
            cout << "Enter ID to delete: ";
            cin >> id;
            factory.deleteObject(id);
        }
        else if (choice == 4) {
            factory.showAll();
        }
        else if (choice == 5) {
            cout << "Enter ID: ";
            cin >> id;
            factory.showObjectHex(id);
        }
        else if (choice == 6) {
            cout << "Enter ID of first object: ";
            cin >> id;
            cout << "Enter ID of second object: ";
            cin >> id2;
            factory.testSubtraction(id, id2);
        }
        else if (choice == 7) {
            cout << "Exiting program..." << endl;
            break;
        }
        else {
            cout << "Invalid choice. Try again." << endl;
        }
    }

    return 0;
}