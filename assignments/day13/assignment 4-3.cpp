// Q.3

// C Program to Find the Frequency of Every Word in a given String

// i/p
// "Hi I am a C Programmer, I Love C Coding, I am Passionate towards C Coding"
// o/p
// I = 3
// am = 2
// C = 3
// Coding = 2




#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    string words[100];   // store unique words
    int freq[100] = {0}; // store frequencies
    int word_count = 0;

    cout << "Enter a string: ";
    getline(cin, text); // read full line

    // Split string into words
    string word = "";
    for (int i = 0; i <= text.length(); i++) {
        char ch = text[i];
        if (ch == ' ' || ch == '\0') {
            if (word != "") {
                // Check if word already exists
                int found = 0;
                for (int j = 0; j < word_count; j++) {
                    if (words[j] == word) {
                        freq[j]++;
                        found = 1;
                        break;
                    }
                }
                // If word is new, add it
                if (!found) {
                    words[word_count] = word;
                    freq[word_count] = 1;
                    word_count++;
                }
                word = ""; // reset word
            }
        } else if (ch != ',' && ch != '.' && ch != ';') { // ignore punctuation
            word += ch;
        }
    }

    // Print word frequencies
    cout << "\nWord frequencies:\n";
    for (int i = 0; i < word_count; i++) {
        cout << words[i] << " = " << freq[i] << endl;
    }

    return 0;
}