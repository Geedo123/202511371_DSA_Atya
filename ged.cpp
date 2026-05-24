#include <iostream>
#include <string>

using namespace std;

// Function to calculate total marks
int totalMarks(int a, int b, int c) {
    return a + b + c;
}

int main() {

    string name;
    int s1, s2, s3, total;
    float average;
    char choice;

    do {

        cin.ignore(1000, '\n');

        cout << "\nEnter Student Name: ";
        getline(cin, name);

        cout << "Enter Subject 1 Marks: ";
        cin >> s1;

        cout << "Enter Subject 2 Marks: ";
        cin >> s2;

        cout << "Enter Subject 3 Marks: ";
        cin >> s3;

        total = totalMarks(s1, s2, s3);
        average = total / 3.0;

        cout << "\n--------------------------" << endl;
        cout << "Student Name: " << name << endl;
        cout << "Total Marks : " << total << endl;
        cout << "Average     : " << average << endl;

        if (average >= 50) {
            cout << "Result      : PASS" << endl;
        }
        else {
            cout << "Result      : FAIL" << endl;
        }

        cout << "--------------------------" << endl;

        cout << "\nAdd another student? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "\nGoodbye!" << endl;

    return 0;
}