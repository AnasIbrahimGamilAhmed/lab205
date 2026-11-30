#include <iostream>
using namespace std;

class Employee {
protected:
    int id[30];
    string name[30];
    int age[30];
    int n;
public:
    void get() {
        cout << "enter n: ";
        cin >> n;
        cout << "enter name age id for each employee" << endl;
        for (int i = 0; i < n; i++) {
            cin >> name[i] >> age[i] >> id[i];
        }
    }
};

class Work : public Employee {
protected:
    float H[30], R[30], T[30][4], S[30];
public:
    void get() {
        Employee::get();
        cout << "enter hours, rate, and 4 tasks for each employee" << endl;
        for (int i = 0; i < n; i++) {
            cin >> H[i] >> R[i];
            float sum = 0;
            for (int j = 0; j < 4; j++) {
                cin >> T[i][j];
                sum += T[i][j];
            }
            S[i] = sum / 4;
        }
    }
    float basicSalary(int a) {
        return H[a] * R[a];
    }
};

class NSalary : public Work {
    float B[30], NS[30];
public:
    void get() {
        Work::get();
        for (int i = 0; i < n; i++) {
            float bsal = basicSalary(i);
            if (age[i] > 50 && S[i] >= 90)
                B[i] = 0.20 * bsal;
            else if (age[i] > 50 && S[i] < 90)
                B[i] = 0.10 * bsal;
            else if (age[i] <= 50 && S[i] >= 90)
                B[i] = 0.15 * bsal;
            else
                B[i] = 0.05 * bsal;
            NS[i] = bsal + B[i];
        }
    }
    void display() {
        cout << "ID\tName\tAge\tHours\tRate\tScore\tBasic\tBonus\tNet" << endl;
        for (int i = 0; i < n; i++) {
            cout << id[i] << "\t" << name[i] << "\t" << age[i] << "\t"
                << H[i] << "\t" << R[i] << "\t" << S[i] << "\t"
                << basicSalary(i) << "\t" << B[i] << "\t" << NS[i] << endl;
        }
    }
};

int main() {
    NSalary s;
    s.get();
    s.display();
    return 0;
}
