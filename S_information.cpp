#include <iostream>
#include <string>


using namespace std;

int main() {
    string name, yrSec, subject;
    double prelim, midterm, finals;

    cout << "Enter your Name: ";
    getline(cin, name);

    cout << "Enter your Year/Section: ";
    getline(cin, yrSec);

    cout << "Enter your Subject: ";
    getline(cin, subject);

    cout << "Enter Prelim Grade: ";
    while (!(cin >> prelim)) {
        cout << "Invalid input. Please enter a number: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "Enter Midterm Grade: ";
    while (!(cin >> midterm)) {
        cout << "Invalid input. Please enter a number: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "Enter Finals Grade: ";
    while (!(cin >> finals)) {
        cout << "Invalid input. Please enter a number: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    double finalGrade = (prelim * 0.25) + (midterm * 0.25) + (finals * 0.5);

    cout << "\nStudent Information:\n";
    cout << "Name: " << name << endl;
    cout << "Year/Section: " << yrSec << endl;
    cout << "Subject: " << subject << endl;
    cout << "Prelim Grade: " << prelim << endl;
    cout << "Midterm Grade: " << midterm << endl;
    cout << "Finals Grade: " << finals << endl;
    cout << "Final Grade: " << finalGrade << endl;

    return 0;
}
