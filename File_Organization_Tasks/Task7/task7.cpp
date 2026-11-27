#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    ifstream input("names.txt");
    if (!input.is_open())
    {
        cout << "Error opening names.txt" << endl;
        return 1;
    }

    vector<string> names;
    string name;
    while (getline(input, name))
    {
        if (!name.empty())
        {
            names.push_back(name);
        }
    }
    input.close();

    sort(names.begin(), names.end());

    cout << "Sorted names in ascending order:" << endl;
    for (int i = 0; i < names.size(); i++)
    {
        cout << names[i] << endl;
    }

    return 0;
}