#include <iostream>
using namespace std;

void printPattern(int n) {
    if (n <= 0) {
        cout << "Enter a number:" << endl;
        return;
    }

    if (n % 2 == 0) {
        cout << "The number you entered is even" << endl;
    } else {
        cout << "The number you entered is odd" << endl;
    }

    for (int i = n; i >= 1; --i) {
        for (int j = 1; j <= i; ++j) {
            cout << j;
        }
        cout << endl;
    }
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    printPattern(num);
    cout << "Powered by Dordines";
    
    return 0;
    
}	
