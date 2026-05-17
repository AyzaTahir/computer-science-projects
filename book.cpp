#include<iostream>
#include<fstream>
using namespace std;

class book {
public:
    int bookid;
    string title;
    float price;

    book() {} // Default constructor needed for array

    book(int id, string t, float p) {
        bookid = id;
        title = t;
        price = p;
    }

    void writeToFile(ofstream &fout) {
        fout << bookid << " " << title << " " << price << endl;
    }

    void readFromFile(ifstream &fin) {
        fin >> bookid >> title >> price;
    }

    void displayIfExpensive() {
        if (price > 500) {
            cout << "Book ID: " << bookid << endl;
            cout << "Title: " << title << endl;
            cout << "Price: " << price << endl;
        }
    }
};

int main() {
    int size;
    cout << "Enter number of books: ";
    cin >> size;

    book* b = new book[size]; // dynamic array

    // Input section
    for (int i = 0; i < size; i++) {
        int bookid;
        string title;
        float price;
        cout << "\nEnter Book ID: ";
        cin >> bookid;
        cout << "Enter Title: ";
        cin >> title;
        cout << "Enter Price: ";
        cin >> price;
        b[i] = book(bookid, title, price);
    }

    // Write to file
    ofstream fout("book.txt");
    if (!fout.is_open()) {
        cout << "Error opening file for writing!" << endl;
        return 1;
    }
    for (int i = 0; i < size; i++) {
        b[i].writeToFile(fout);
    }
    fout.close();

    // Read from file
    ifstream fin("book.txt");
    if (!fin.is_open()) {
        cout << "Error opening file for reading!" << endl;
        return 1;
    }

    cout << "\nBooks with price > 500:\n";
    for (int i = 0; i < size; i++) {
        b[i].readFromFile(fin);
        b[i].displayIfExpensive();
    }
    fin.close();

    delete[] b;
    return 0;
}

