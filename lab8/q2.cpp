#include <iostream>
using namespace std;
class Patient {
protected:
    int id[20];
    string name[20];
    int age[20];
    int n;
public:
    void set() {
        cout << "enter n: ";
        cin >> n;
        cout << "enter name age id for each patient" << endl;
        for (int i = 0; i < n; i++) {
            cin >> name[i] >> age[i] >> id[i];
        }
    }
};

class M_Test : virtual public Patient {
protected:
    float T[20][3];
    float TC[20];
public:
    void set() {
        cout << "enter 3 test results for each patient" << endl;
        for (int i = 0; i < n; i++) {
            float sum = 0;
            for (int j = 0; j < 3; j++) {
                cin >> T[i][j];
                sum += T[i][j];
            }
            TC[i] = sum * 50;
        }
    }
    float averageTest(int a) {
        return (T[a][0] + T[a][1] + T[a][2]) / 3;
    }
};

class Treatment : virtual public Patient {
protected:
    int D[20];
    float DC[20];
    float TCT[20];
public:
    void set() {
        cout << "enter days and cost per day for each patient" << endl;
        for (int i = 0; i < n; i++) {
            cin >> D[i] >> DC[i];
            TCT[i] = D[i] * DC[i];
        }
    }
};

class MData : public M_Test, public Treatment {
    float DIS[20];
    float NCost[20];
public:
    void set() {
        Patient::set();
        M_Test::set();
        Treatment::set();
        for (int i = 0; i < n; i++) {
            float avg = averageTest(i);
            if (age[i] > 60 && avg >= 80)
                DIS[i] = 0.20 * TC[i];
            else if (age[i] > 60 && avg < 80)
                DIS[i] = 0.10 * TC[i];
            else if (age[i] <= 60 && avg >= 80)
                DIS[i] = 0.15 * TC[i];
            else
                DIS[i] = 0.05 * TC[i];
            NCost[i] = TC[i] - DIS[i];
        }
    }
    void display() {
        cout << "ID\tName\tAge\tAvg\tTC\tDays\tDayCost\tTCT\tDiscount\tNCost" << endl;
        for (int i = 0; i < n; i++) {
            cout << id[i] << "\t" << name[i] << "\t" << age[i] << "\t"
                 << averageTest(i) << "\t" << TC[i] << "\t"
                 << D[i] << "\t" << DC[i] << "\t" << TCT[i] << "\t"
                 << DIS[i] << "\t" << NCost[i] << endl;
        }
    }
};

int main() {
    MData m;
    m.set();
    m.display();
    return 0;
}
