#include <iostream>
using namespace std;

class Book {
private:
    int id;
    string title;
    string author;
    float price;

public:
    // setters
    void setId(int i) {
        id = i;
    }

    void setTitle(string t) {
        title = t;
    }

    void setAuthor(string a) {
        author = a;
    }

    void setPrice(float p) {
        price = p;
    }

    // getters
    int getId() {
        return id;
    }

    string getTitle() {
        return title;
    }

    string getAuthor() {
        return author;
    }

    float getPrice() {
        return price;
    }

    // display function
    void display() {
        cout << "\nBook Details:\n";
        cout << "ID: " << getId() << endl;
        cout << "Title: " << getTitle() << endl;
        cout << "Author: " << getAuthor() << endl;
        cout << "Price: " << getPrice() << endl;
    }
};

int main() {
    Book b1;

    int id;
    string title, author;
    float price;

    cout << "Enter Book ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, title);

    cout << "Enter Author: ";
    getline(cin, author);

    cout << "Enter Price: ";
    cin >> price;

    // using setters
    b1.setId(id);
    b1.setTitle(title);
    b1.setAuthor(author);
    b1.setPrice(price);

    // display using getters
    b1.display();

    return 0;
}