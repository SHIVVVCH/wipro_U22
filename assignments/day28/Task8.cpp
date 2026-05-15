#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    fstream file;
    string data;

    // Open existing file or create new file
    file.open("data.txt", ios::in | ios::out | ios::trunc);

    if (!file)
    {
        cout << "Error opening file." << endl;
        return 1;
    }

    // Write to file
    file << "Hello, File Handling in C!";

    // Move file pointer to beginning
    file.seekg(0);

    // Read contents from file
    getline(file, data);

    // Print contents
    cout << "File Content: " << data << endl;

    // Close file
    file.close();

    return 0;
}