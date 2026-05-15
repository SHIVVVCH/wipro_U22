#include <iostream>
using namespace std;

int main() {
    string str = "aaabbc";
    string res="";
    int count=1;

    for(int i=0;i<str.length();i++) {
        if(str[i]==str[i+1]) count++;
        else {
            res+=str[i];
            res+=to_string(count);
            count=1;
        }
    }
    cout<<res;
}