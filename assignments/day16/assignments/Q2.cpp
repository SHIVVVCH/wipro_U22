// 2. Stack-Based Undo/Redo System
// Implement a text editor simulation using stacks:
// UNDO reverses last operation
// REDO reapplies undone operation
// Use two stacks to manage operations.

#include<iostream>
#include<stack>
#include<string>


using namespace std;

int main(){

    stack<string> undoStack;
    stack<string> redoStack;

    string text = "";
    int choice;

    while(1){
        cout << "\n1.Add Text";
        cout <<"\n2.undo";
        cout <<"\n3.redo";
        cout <<"\n4.show text";
        cout <<"\n5.exit";
        cout <<"\nenter choice:";
        cin>>choice;

        switch(choice){
            case 1:{

                string newText;
                cout <<"Enter text to add";
                cin>>newText;

                undoStack.push(text);

                while(!redoStack.empty())
                redoStack.pop();
                text += newText;
                break;


            }
            case 2:{
                if(!undoStack.empty()){
                    redoStack.push(text);
                    text = undoStack.top();
                    undoStack.pop();

                }else{
                    cout<<"Nothing to undo\n";
                }break;

            }

            case 3:{
                if(!redoStack.empty()){
                    undoStack.push(text);
                    text = redoStack.top();
                    redoStack.pop();

                }else{
                    cout<<"Nothing to redo\n";

                }
                break;
            }
            case 4:{
                cout<<"current text "<<text<<endl;
                break;

            }
            case 5:
            return 0;

            default:
            cout<<"invalid choice\n";
        }



    }



}