#include <iostream>

using namespace std;

class Student {
private:
    float SM[20][20];
    float A[20];
    int n;

public:
    Student() : n(0) {
        for (int i = 0; i < 20; i++) {
            A[i] = 0.0f;
            for (int j = 0; j < 20; j++) {
                SM[i][j] = 0;
            }
        }
    }

    void readData() {
        cout << "Enter dimension n (n <= 20): ";
        cin >> n;
        cout << "Enter elements for " << n << "x" << n << " matrix SM:\n";
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cin >> SM[i][j];
            }
        }
        setA();
    }

    void setA() {
        for (int i = 0; i < n; i++) {
            float sum = 0;
            int count = 0;
            for (int j = 0; j < n; j++) {
                if (SM[i][j] > 50) {
                    sum += SM[i][j];
                    count++;
                }
            }
            A[i] = (count == 0) ? 0 : (sum / count);
        }
    }

    float getMaxA() {
        if (n == 0) return 0;
        float maxVal = A[0];
        for (int i = 1; i < n; i++) {
            if (A[i] > maxVal) {
                maxVal = A[i];
            }
        }
        return maxVal;
    }

    void display() {
        cout << "Matrix SM (" << n << "x" << n << ") and Array A:\n";
        for (int i = 0; i < n; i++) {
            cout << "Row " << i << ": ";
            for (int j = 0; j < n; j++) {
                cout << SM[i][j] << "\t";
            }
            cout << "| A[" << i << "] = " << A[i] << "\n";
        }
    }

    friend Student operator*(float c, Student& obj) {
        Student temp = obj;
        for (int i = 0; i < temp.n; i++) {
            for (int j = 0; j < temp.n; j++) {
                temp.SM[i][j] *= c;
            }
        }
        temp.setA();
        return temp;
    }

    Student operator+(Student& obj) {
        Student temp;
        if (n > obj.n) {
            temp.n = n - obj.n;
            for (int i = 0; i < temp.n; i++) {
                for (int j = 0; j < temp.n; j++) {
                    temp.SM[i][j] = SM[obj.n + i][obj.n + j];
                }
            }
        } else if (obj.n > n) {
            temp.n = obj.n - n;
            for (int i = 0; i < temp.n; i++) {
                for (int j = 0; j < temp.n; j++) {
                    temp.SM[i][j] = obj.SM[n + i][n + j];
                }
            }
        } else {
            temp.n = n;
            for (int i = 0; i < temp.n; i++) {
                for (int j = 0; j < temp.n; j++) {
                    temp.SM[i][j] = SM[i][j] + obj.SM[i][j];
                }
            }
        }
        temp.setA();
        return temp;
    }

    bool operator<=(Student& obj) {
        for(int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (SM[i][j] > obj.SM[i][j]) {
                    return false;
        }}}
        return true;
    }
    bool operator!=(Student& obj) {
        return (getMaxA() != obj.getMaxA());
    }
};

int main() {
    Student s1, s2;

    cout << "=== Student Object 1 ===\n";
    s1.readData();

    cout << "\n=== Student Object 2 ===\n";
    s2.readData();

    s1.display();
    s2.display();

    cout << "\n=== Minimum Object (<=) ===\n";
    if (s1 <= s2) {
        s1.display();
    } else {
        s2.display();
    }

    cout << "\n=== Equality Check (!=) ===\n";
    if (s1 != s2) {
        cout << "Objects are NOT equal based on max element in A.\n";
    } else {
        cout << "Objects ARE equal based on max element in A.\n";
    }
    Student s3=s1+s2;
    s3.display();
    return 0;
}