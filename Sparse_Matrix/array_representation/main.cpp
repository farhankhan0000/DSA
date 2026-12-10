
#include <iostream>
#include <stdexcept>
using namespace std;

struct Element {
    int row;
    int col;
    int value;
};

class SparseMatrix {
private:
    Element* A;
    int rows;
    int cols;
    int terms;
    int capacity;

public:
    SparseMatrix(int rows, int cols, int capacity) {
        this->rows = rows;
        this->cols = cols;
        this->capacity = capacity;
        terms = 0;

        A = new Element[capacity];
    }

    void set(int i, int j, int x) {
        if(i < 0 || i >= rows || j < 0 || j >= cols) {
            throw out_of_range("Invalid matrix position");
        }

      
        for(int k = 0; k < terms; k++) {
            if(A[k].row == i && A[k].col == j) {

                if(x == 0) {
                    // Remove the existing entry
                    for(int p = k; p < terms - 1; p++) {
                        A[p] = A[p + 1];
                    }
                    terms--;
                }
                else {
                    A[k].value = x;
                }

                return;
            }
        }

        if(x == 0) {
            return;
        }

        if(terms == capacity) {
            throw length_error("Sparse matrix capacity exceeded");
        }

        A[terms].row = i;
        A[terms].col = j;
        A[terms].value = x;

        terms++;
    }

    int get(int i, int j) {
        if(i < 0 || i >= rows || j < 0 || j >= cols) {
            throw out_of_range("Invalid matrix position");
        }

        for(int k = 0; k < terms; k++) {
            if(A[k].row == i && A[k].col == j) {
                return A[k].value;
            }
        }

        return 0;
    }

    void display() {
        for(int i = 0; i < rows; i++) {
            for(int j = 0; j < cols; j++) {
                cout << get(i, j) << " ";
            }
            cout << endl;
        }
    }

    void display_triplets() {
        cout << "Row  Column  Value\n";

        for(int i = 0; i < terms; i++) {
            cout << A[i].row << "     "
                 << A[i].col << "       "
                 << A[i].value << endl;
        }
    }

    ~SparseMatrix() {
        delete[] A;
    }
};

int main() {
    SparseMatrix M(4, 5, 4);

    M.set(0, 3, 5);
    M.set(1, 1, 8);
    M.set(2, 4, 3);
    M.set(3, 0, 7);

    cout << "Original Matrix:\n";
    M.display();

    cout << "\nTriplet Representation:\n";
    M.display_triplets();

    return 0;
}
