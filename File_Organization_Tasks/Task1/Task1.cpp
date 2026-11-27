#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string fullName, id, grade;

    cout << "Enter Full Name: ";
    getline(cin, fullName);

    cout << "Enter ID: ";
    getline(cin, id);

    cout << "Enter Grade: ";
    getline(cin, grade);

    ofstream outFile("Student.txt");
    if (!outFile.is_open()) {
        cerr << "Error: Could not create or open Student.txt" << endl;
        return 1;
    }

    outFile << "Full Name: " << fullName << endl;
    outFile << "ID: " << id << endl;
    outFile << "Grade: " << grade << endl;

    outFile.close();
    cout << "Student data has been written successfully to Student.txt" << endl;

    return 0;
}
