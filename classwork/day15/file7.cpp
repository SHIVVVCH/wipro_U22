#include<iostream>

using namespace std;

int main(){

    FILE *fp=nullptr;

    // fopen()
    // fclose()
    // fwrite()
    // fread,fscan(),fgets()

    // fseek() => move the fp one one adress to another from one location to another
    //  loaction defined by bytes.
    //  ftel() =>will let you know the currect location of the pointer 

    char line(100)={'\0',};
    fp = fopen("output.txt","r");

    if(fp == nullptr){
        cout<<"unable to open the file"<<endl;
        return EXIT_FAILURE;
    }
    cout<<"file opened succesfully"<<endl;



    fgets(line,99,fp);
    cout<<line<<endl;
    fgets(line,99,fp);
    cout<<line<<endl
    return EXIT_SUCCESS;
}