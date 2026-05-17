#include<iostream>
#include<fstream>  //my error
using namespace std;

class book {
    public:
        int bookid;
        string title;
        float price;

        book() {} // my error

        book(int id, string t, float p) {
            bookid = id;
            title = t;
            price = p;
        }

        void read(ofstream &fout) {
            fout << "book id " << bookid << endl;
            fout << "title " << title << endl;
            fout << "price " << price << endl;
        }

        void readfile(ifstream &fin) {
            if (price > 500) {
                cout << "book id " << bookid << endl;
                cout << "title " << title << endl;
                cout << "price " << price << endl;
            }
            fin >> bookid >> title >> price;
        }
};

int main() {
    int size;
    cout << "size: ";
    cin >> size;
    book b[size]; 

    for (int i = 0; i < size; i++) {
        int bookid;
        string title;
        float price;
        cout << "book id: ";
        cin >> bookid;
        cout << "title: ";
        cin >> title;
        cout << "price: ";
        cin >> price;
        b[i] = book(bookid, title, price); // my error

        ofstream file;
        file.open("book.txt", ios::out);
        if (!file.is_open()) {
            cout << "error opening file for writing!" << endl;
        } else {
            b[i].read(fout);
        }
        fout.close();
    }

    ifstream file;
    file.open("book.txt", ios::in);
    if (!file.is_open()) {
        cout << "error opening file for reading!" << endl;
    } else {
        string line;
        while (getline(fin, line))// {
       /*     cout << line << endl;
        }
        fin.clear();
        fin.seekg(0, ios::beg); // rewind to read again
*/
        for (int i = 0; i < size; i++) {
            b[i].readfile(fin);
        }
    }
    fin.close();

    return 0;
}

