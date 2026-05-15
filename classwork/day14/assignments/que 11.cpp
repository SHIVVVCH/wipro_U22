#include <iostream>
using namespace std;

int main() {
    string str = "I love programming in cpp";
    string word="", longest="";

    for(char c: str) {
        if(c!=' ') word+=c;
        else {
            if(word.length()>longest.length()) longest=word;
            word="";
        }
    }
    if(word.length()>longest.length()) longest=word;

    cout<<longest;
}