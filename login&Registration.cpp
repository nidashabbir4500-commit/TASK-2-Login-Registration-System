#include <iostream>
#include <fstream>
using namespace std;

// Function for Registration
void registerUser() {
    string username, password, u, p;
    cout << "\n=== REGISTRATION ===\n";

    cout << "Enter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    // Check duplicate username
    ifstream infile("users.txt");
    while (infile >> u >> p) {
        if (u == username) {
            cout << "? Username already exists!\n";
            infile.close();
            return;
        }
    }
    infile.close();

    // Save to file
    ofstream outfile("users.txt", ios::app);
    outfile << username << " " << password << endl;
    outfile.close();

    cout << "? Registration successful!\n";
}

// Function for Login
void loginUser() {
    string username, password, u, p;
    bool found = false;

    cout << "\n=== LOGIN ===\n";

    cout << "Enter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    ifstream infile("users.txt");
    while (infile >> u >> p) {
        if (u == username && p == password) {
            found = true;
            break;
        }
    }
    infile.close();

    if (found)
        cout << "? Login successful! Welcome " << username << endl;
    else
        cout << "? Invalid username or password!\n";
}

// Main Menu
int main() {
    int choice;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: registerUser(); break;
            case 2: loginUser(); break;
            case 3: cout << "Exiting...\n"; break;
            default: cout << "? Invalid choice!\n";
        }

    } while (choice != 3);

    return 0;
}
