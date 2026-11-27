#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream outFile("students.txt", ios::app);
    if (!outFile) {
        cerr << "Error opening students.txt for writing!" << endl;
        return 1;
    }

    char name[20];
    int id;
    float grade;
    char delim = '$';
    char choice = 'y';

    do {
        cin.ignore();
        cout << "Enter Student Name: ";
        cin.getline(name, 20);

        cout << "Enter Student ID: ";
        cin >> id;

        cout << "Enter Student Grade: ";
        cin >> grade;

        outFile << name << ", " << id << ", " << grade << " " << delim << endl;

        cout << "Do you want to add another student? (y/n): ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    outFile.close();
    cout << "Records saved successfully to students.txt" << endl;

    return 0;
}