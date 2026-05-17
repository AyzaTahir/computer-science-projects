#include <iostream>
#include <string>
using namespace std;

// Base class 1
class Product {
protected:
    string productName;
    float price;
    int quantity;
public:
    Product(string pName, float p, int q) {
        productName = pName;
        price = p;
        quantity = q;
    }
    void display() {
        cout << "Product Name: " << productName << endl;
        cout << "Price: " << price << endl;
        cout << "Quantity: " << quantity << endl;
    }
};
// Base class 2
class Supplier {
protected:
    string supplierName;
    string address;
public:
    Supplier(string sName, string addr) {
        supplierName = sName;
        address = addr;
    }
    void display() {
        cout << "Supplier Name: " << supplierName << endl;
        cout << "Address: " << address << endl;
    }
};
// Derived class
class ProductInfo : public Product, public Supplier {
private:
    string category;
    string expiryDate;
public:
    ProductInfo(string pName, float p, int q, string sName, string addr, string c, string expDate)
        : Product(pName, p, q), Supplier(sName, addr) {
        category = c;
        expiryDate = expDate;
    }
    void display() {
        Product::display();
        Supplier::display();
        cout << "Category: " << category << endl;
        cout << "Expiry Date: " << expiryDate << endl;
    }
};
int main() {
    ProductInfo product("Laptop", 1200.50, 10, "TechSupplier Inc.", "123 Tech Street", "Electronics", "N/A");
    product.display();
    return 0;
}

