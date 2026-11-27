#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

struct Person {
    string name;
    int age;
};

int main() {
    int count = 0;
    cout << "Enter how many persons you want to add: ";
    if (!(cin >> count) || count <= 0) {
        cerr << "Invalid number of persons!" << endl;
        return 1;
    }

    ofstream outFile("persons.txt");
    if (!outFile.is_open()) {
        cerr << "Error opening persons.txt for writing!" << endl;
        return 1;
    }

    for (int i = 0; i < count; i++) {
        Person p;
        cout << "Enter person " << (i + 1) << " name (single word/token without spaces): ";
        cin >> p.name;
        cout << "Enter person " << (i + 1) << " age: ";
        cin >> p.age;

        outFile << p.name << " " << p.age << "\n";
    }
    outFile.close();

    ifstream inFile("persons.txt");
    if (!inFile.is_open()) {
        cerr << "Error opening persons.txt for reading!" << endl;
        return 1;
    }

    vector<Person> persons;
    Person temp;
    while (inFile >> temp.name >> temp.age) {
        persons.push_back(temp);
    }
    inFile.close();

    if (persons.empty()) {
        cerr << "No valid person records found in persons.txt!" << endl;
        return 1;
    }

    int minAge = persons[0].age;
    int maxAge = persons[0].age;
    for (size_t i = 1; i < persons.size(); i++) {
        if (persons[i].age < minAge) {
            minAge = persons[i].age;
        }
        if (persons[i].age > maxAge) {
            maxAge = persons[i].age;
        }
    }

    vector<Person> youngest;
    vector<Person> oldest;
    for (const auto& p : persons) {
        if (p.age == minAge) {
            youngest.push_back(p);
        }
        if (p.age == maxAge) {
            oldest.push_back(p);
        }
    }

    ofstream resFile("results.txt");
    if (!resFile.is_open()) {
        cerr << "Error opening results.txt for writing!" << endl;
        return 1;
    }

    cout << "\n--- Results ---\n";
    resFile << "Youngest Person(s) (Age: " << minAge << "):\n";
    cout << "Youngest Person(s) (Age: " << minAge << "):\n";
    for (const auto& p : youngest) {
        resFile << "- " << p.name << " (" << p.age << ")\n";
        cout << "- " << p.name << " (" << p.age << ")\n";
    }

    resFile << "\nOldest Person(s) (Age: " << maxAge << "):\n";
    cout << "\nOldest Person(s) (Age: " << maxAge << "):\n";
    for (const auto& p : oldest) {
        resFile << "- " << p.name << " (" << p.age << ")\n";
        cout << "- " << p.name << " (" << p.age << ")\n";
    }

    resFile.close();
    return 0;
}
