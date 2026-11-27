#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream inFile("fruit.txt");
    if (!inFile.is_open()) {
        cerr << "Error: Could not open fruit.txt for reading." << endl;
        return 1;
    }

    cout << "Fruits read from fruit.txt:" << endl;
    string line;
    while (getline(inFile, line)) {
        if (!line.empty()) {
            cout << line << endl;
        }
    }
    inFile.close();

    ofstream outFile("fruit.txt", ios::app);
    if (!outFile.is_open()) {
        cerr << "Error: Could not open fruit.txt for appending." << endl;
        return 1;
    }

    outFile << "Fresh Fruits" << endl;
    outFile.close();

    cout << "Appended \"Fresh Fruits\" to fruit.txt successfully." << endl;
    return 0;
}
