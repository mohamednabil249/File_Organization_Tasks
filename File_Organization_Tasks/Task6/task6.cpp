#include <iostream>
#include <fstream>
#include <cstdio>

using namespace std;

int main()
{
    ofstream outFile("grades.txt");
    if (!outFile.is_open())
    {
        cout << "Error opening grades.txt for writing" << endl;
        return 1;
    }

    cout << "Enter 5 integer grades:" << endl;
    for (int i = 0; i < 5; i++)
    {
        int g;
        cin >> g;
        outFile << g << endl;
    }
    outFile.close();

    ifstream inFile("grades.txt");
    if (!inFile.is_open())
    {
        cout << "Error opening grades.txt for reading" << endl;
        return 1;
    }

    cout << "Grades in file:" << endl;
    int grade;
    while (inFile >> grade)
    {
        cout << grade << endl;
    }
    inFile.close();

    int target;
    cout << "Enter a grade to delete: ";
    cin >> target;

    ifstream src("grades.txt");
    ofstream temp("temp.txt");
    if (!src.is_open() || !temp.is_open())
    {
        cout << "Error opening files for deletion" << endl;
        return 1;
    }

    while (src >> grade)
    {
        if (grade != target)
        {
            temp << grade << endl;
        }
    }

    src.close();
    temp.close();

    if (remove("grades.txt") != 0)
    {
        cout << "Error deleting original grades.txt" << endl;
        return 1;
    }

    if (rename("temp.txt", "grades.txt") != 0)
    {
        cout << "Error renaming temporary file" << endl;
        return 1;
    }

    cout << "Grade deleted and grades.txt updated successfully" << endl;

    return 0;
}