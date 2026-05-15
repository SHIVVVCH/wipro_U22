//implementation of copy command using command line arguments 
#include <iostream>
#include <fstream>
using namespace std;

int main(int argc, char *argv[]) {

    //check 
    if (argc != 3) {
        cout << "Usage: " << argv[0] << " source_file destination_file" << endl;
        return 1;
    }

    // Open source file
    ifstream source(argv[1]);
    if (!source) {
        cout << "Error opening source file!" << endl;
        return 1;
    }

    // Open destination file
    ofstream dest(argv[2]);
    if (!dest) {
        cout << "Error creating destination file!" << endl;
        return 1;
    }

    char ch;

    // Copy content character by character
    while (source.get(ch)) {
        dest.put(ch);
    }

    cout << "File copied successfully!" << endl;

    source.close();
    dest.close();

    return 0;
}