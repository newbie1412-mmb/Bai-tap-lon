#include "Auth.h"
#include <iostream>
using namespace std;

int main() {
    if (login()) {
        cout << "Welcome to Student Management System!" << endl;
    }
    else {
        cout << "Access denied!" << endl;
    }

    return 0;
}