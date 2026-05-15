// Q5
// alternativel merge two strings

// i/p
// Bhima
// ABCDEOLM
// o/p
// BAhBiCmDaEOLM


#include<iostream>
#include<string>
using namespace std;

int main(){
    string str1,str2;


    cout<<"enter the string 1";
    cin>>str1;

    cout<<"enter the string 2";
    cin>>str2;

    string result="";
    int len1 = str1.length();
    int len2 = str2.length();
    int maxLen = (len1>len2) ? len1 :len2 ;

    for(int i=0;i<maxLen;i++){
        if(i<len2){
            result += str2[i];

        }
        if(i<len1){

            result += str1[i];

        }


    }
    cout<<"merged:"<<result<<endl;


    return 0;


}