#include <iostream>
using namespace std;

class Matrix2; 

class Matrix1 {
private:
    int mat[3][3];
public:
    void input() {
        cout << "Enter elements of Matrix1 (3x3):\n";
        for (int i = 0; i < 3; ++i)
            for (int j = 0; j < 3; ++j)
                cin >> mat[i][j];
    }

    void display() const {
        cout << "Matrix1:\n";
        for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < 3; ++j)
                cout << mat[i][j] << " ";
            cout << endl;
        }
    }

    friend void addMatrices(const Matrix1&, const Matrix2&);
    friend void multiplyMatrices(const Matrix1&, const Matrix2&);
    friend void transposeMatrix(const Matrix1&);
};

class Matrix2 {
private:
    int mat[3][3];
public:
    void input() {
        cout << "Enter elements of Matrix2 (3x3):\n";
        for (int i = 0; i < 3; ++i)
            for (int j = 0; j < 3; ++j)
                cin >> mat[i][j];
    }

    void display() const {
        cout << "Matrix2:\n";
        for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < 3; ++j)
                cout << mat[i][j] << " ";
            cout << endl;
        }
    }

    friend void addMatrices(const Matrix1&, const Matrix2&);
    friend void multiplyMatrices(const Matrix1&, const Matrix2&);
};

// Friend function: Addition of two matrices
void addMatrices(const Matrix1& m1, const Matrix2& m2) {
    cout << "Matrix Addition Result:\n";
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            cout << m1.mat[i][j] + m2.mat[i][j] << " ";
        }
        cout << endl;
    }
}

// Friend function: Multiplication of two matrices
void multiplyMatrices(const Matrix1& m1, const Matrix2& m2) {
    cout << "Matrix Multiplication Result:\n";
    int result[3][3] = {0};

    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            for (int k = 0; k < 3; ++k) {
                result[i][j] += m1.mat[i][k] * m2.mat[k][j];
            }
            cout << result[i][j] << " ";
        }
        cout << endl;
    }
}

// Friend function: Transpose of Matrix1
void transposeMatrix(const Matrix1& m1) {
    cout << "Transpose of Matrix1:\n";
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            cout << m1.mat[j][i] << " ";
        }
        cout << endl;
    }
}

int main() {
    Matrix1 m1;
    Matrix2 m2;

    m1.input();
    m2.input();

    m1.display();
    m2.display();

    addMatrices(m1, m2);
    multiplyMatrices(m1, m2);
    transposeMatrix(m1);

    return 0;
}
