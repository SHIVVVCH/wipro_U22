// Task 6: File I/O Operations Objective: 
// Perform basic file input and output operations. Steps: Write a function to create 
// a text file and write a few lines.
//  Read the contents of the file and print them to the console.

#include<iostream>
#include<fstream>
using namespace std;

void writeFile() {
    ofstream fout("sample.txt");

    fout << "Hello World\n";
    fout << "This is File Handling in C++\n";
    fout << "Good Learning!\n";

    fout.close();
}

void readFile() {
    ifstream fin("sample.txt");
    string line;

    cout << "\nFile Contents:\n";
    while(getline(fin, line)) {
        cout << line << endl;
    }

    fin.close();
}

int main() {
    writeFile();
    readFile();
    return 0;
}