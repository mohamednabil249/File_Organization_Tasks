#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
   
    fstream file("welcome.txt", ios::out);
    if (!file.is_open()) {
        cerr << "Error opening welcome.txt for writing!" << endl;
        return 1;
    }

    string initialText = "Hello Everybody";
    file << initialText;
    cout << "Initial put pointer position (tellp): " << file.tellp() << endl;
    file.close();

   
    fstream ioFile("welcome.txt", ios::in | ios::out);
    if (!ioFile.is_open()) {
        cerr << "Error opening welcome.txt for reading/writing!" << endl;
        return 1;
    }

   
    string content;
    getline(ioFile, content);
    size_t pos = content.find("body");
    cout << "Found 'body' at index: " << pos << endl;

    
    ioFile.clear();
    ioFile.seekp(static_cast<streamoff>(pos));
    cout << "Put pointer set to: " << ioFile.tellp() << endl;
    ioFile << "one";

   
    ioFile.close();

    string finalText = content.substr(0, pos) + "one" + content.substr(pos + 4);
    ofstream outFile("welcome.txt", ios::trunc);
    outFile << finalText;
    outFile.close();

   
    ifstream inFile("welcome.txt");
    cout << "Get pointer start position (tellg): " << inFile.tellg() << endl;
    inFile.seekg(0);
    string finalResult;
    getline(inFile, finalResult);
    cout << "Final content in welcome.txt: " << finalResult << endl;
    inFile.close();

    return 0;
}
