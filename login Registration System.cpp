#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Function to check if username already exists
bool isUsernameTaken(const string& username) {
    ifstream file("users.txt");
    string u, p;
    while (file >> u >> p) {
        if (u == username) {
            return true;
        }
    }
    return false;
}

// Register new user
void registerUser() {
    string username, password;
    cout << "Enter a username: ";
    cin >> username;
    if (isUsernameTaken(username)) {
        cout << "Error: Username already taken.\n";
        return;
    }

    cout << "Enter a password: ";
    cin >> password;

    ofstream file("users.txt", ios::app);
    file << username << " " << password << endl;
    cout << "Registration successful!\n";
}

// Login function
void loginUser() {
    string username, password;
    cout << "Enter your username: ";
    cin >> username;
    cout << "Enter your password: ";
    cin >> password;

    ifstream file("users.txt");
    string u, p;
    bool success = false;

    while (file >> u >> p) {
        if (u == username && p == password) {
            success = true;
            break;
        }
    }

    if (success) {
        cout << "Login successful! Welcome " << username << ".\n";
    }
    else {
        cout << "Login failed: Incorrect username or password.\n";
    }
}

int main() {
    int choice;
    do {
        cout << "\n1. Register\n2. Login\n3. Exit\nEnter your choice: ";
        cin >> choice;

        if (choice == 1)
            registerUser();
        else if (choice == 2)
            loginUser();
        else if (choice == 3)
            cout << "Goodbye!\n";
        else
            cout << "Invalid option. Try again.\n";

    } while (choice != 3);
}
