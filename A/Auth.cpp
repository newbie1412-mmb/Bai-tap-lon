#include "Auth.h"
#include <iostream>
#include <string>
using namespace std;

bool login() {
    string username, password;

    cout << "===== LOGIN =====" << endl;
    cout << "Username: ";
    cin >> username;

    cout << "Password: ";
    cin >> password;

    if (username == "admin" && password == "123") {
        cout << "Login success!" << endl;
        return true;
    }

    cout << "Login failed!" << endl;
    return false;
}