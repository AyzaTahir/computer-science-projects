/*#include<iostream>
using namespace std;
class book{
	public:
	string title;
	string author;
	float price;
	book(string t,string a,float p):title(t),author(a),price(p){
	}
	void displaybook(){
		cout<<"Title:"<<title<<endl;
		cout<<"Author:"<<author<<endl;
		cout<<"Price:"<<price<<endl;
	}
};
class issuedbook:public book
{
	string issuedate;
	string returndate;
	issuedbook(string i,string r,string t,string a,float p):issuedate(i),returndate(r),book(t,a,p){
		
	}
	void displayissuedbook(){
		cout<<"Issued date:"<<issuedate<<endl;
		cout<<"Return date:"<<returndate<<endl;
		displaybook();
	}
	//void showdetails(issuedbook b){
		
	//}
};
int main(){
	int n;
    cout << "Enter the number of issued books: ";
    cin >> n;
    issuedbook* books = new issuedbook[n];
     cout << "\nIssued Book Details:\n";
    for (int i = 0; i < n; i++) {
        books[i].displayissuedbook();
        cout << "----------------------\n";
        delete[] books;
        return 0;
}*/
#include <iostream>
using namespace std;

class Book {
public:
    string title;
    string author;
    float price;

    Book(string t, string a, float p) : title(t), author(a), price(p) {}

    void displayBook() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Price: " << price << endl;
    }
};

class IssuedBook : public Book {
public:
    string issueDate;
    string returnDate;

    IssuedBook(string i, string r, string t, string a, float p)
        : Book(t, a, p), issueDate(i), returnDate(r) {}

    void displayIssuedBook() {
        cout << "Issued Date: " << issueDate << endl;
        cout << "Return Date: " << returnDate << endl;
        displayBook();
    }
    // Function to display book details
void showDetails(IssuedBook b) {
    cout << "\nBook Details:\n";
    b.displayIssuedBook();
    cout << "----------------------\n";
}

    
};


int main() {
    int n;
    cout << "Enter the number of issued books: ";
    cin >> n;

    // Creating a dynamic array of IssuedBook pointers
    IssuedBook** b = new IssuedBook*[n];

    for (int i = 0; i < n; i++) {
        string title, author, issueDate, returnDate;
        float price;

        cout << "\nEnter details for book " << i + 1 << ":\n";
        cout << "Title: ";
        cin.ignore();
        getline(cin, title);
        cout << "Author: ";
        getline(cin, author);
        cout << "Price: ";
        cin >> price;
        cin.ignore();
        cout << "Issue Date: ";
        getline(cin, issueDate);
        cout << "Return Date: ";
        getline(cin, returnDate);

        // Allocate memory for each object using dynamic constructor
        b[i] = new IssuedBook(issueDate, returnDate, title, author, price);
    }

    // Display issued book details using showDetails function
    cout << "\nIssued Book Details:\n";
    for (int i = 0; i < n; i++) {
     // *b[i].showDetails(b[i]);
     b[i]->showDetails(*b[i]);
    }

    // Deallocate memory
    for (int i = 0; i < n; i++) {
        delete b[i];
    }
    delete[] b;

    return 0;
}

