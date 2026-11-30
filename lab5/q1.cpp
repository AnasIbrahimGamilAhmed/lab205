#include <iostream>
using namespace std;
double factorial(int num) {
    if (num < 0) num = -num;
    if (num <=1) return 1;
    return num * factorial(num - 1);
}

class Data {
private:
    int D[30];
    double F[30];
    int H;
    int n;

public:
    Data() {
        n = 0;
        H = 0;
        for (int i = 0; i < 30; i++) {
            D[i] = 0;
            F[i] = 0;
        }
    }

    double nCr(int a, int b) {
        a = (a < 0) ? -a : a;
        b = (b < 0) ? -b : b;
        if (b > a) return 0;
        return factorial(a) / (factorial(b) * factorial(a - b));
    }

    void readData() {
        cout << "Enter number of elements (n <= 30): ";
        cin >> n;
        cout << "Enter threshold H: ";
        cin >> H;
        cout << "Enter " << n << " elements for D: ";
        for (int i = 0; i < n; i++) {
            cin >> D[i];
        }
        setF();
    }

    void setF() {
        for (int i = 0; i < n; i++) {
            F[i] = nCr(n + 1, i + 1) * D[i];
        }
    }

    double getGeneralAvg() {
        if (n == 0) return 0;
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += D[i];
        }
        return (double)sum / n;
    }

    void display() {
        cout << "n = " << n << " | H = " << H << "\n";
        cout << "Index\t\tD[i]\t\tF[i]\n";
        for (int i = 0; i < n; i++) {
            cout << i << "\t\t" << D[i] << "\t\t" << F[i] << "\n";
        }
    }

    friend Data operator+(int c, Data& obj) {
        Data temp = obj;
        for (int i = 0; i < temp.n; i++) {
            temp.D[i] += c;
        }
        temp.setF();
        return temp;
    }

    Data operator-(Data& obj) {
        Data temp;
        if (n > obj.n) {
            temp.n = n - obj.n;
            temp.H = H;
            for (int i = 0; i < temp.n; i++) {
                temp.D[i] = D[obj.n + i];
            }
        } else if (obj.n > n) {
            temp.n = obj.n - n;
            temp.H = obj.H;
            for (int i = 0; i < temp.n; i++) {
                temp.D[i] = obj.D[n + i];
            }
        } else {
            for(int i = 0; i < n; i++) {
                temp.D[i] = D[i] - obj.D[i];
            }
        }
        temp.setF();
        return temp;
    }

    bool operator>=(Data& obj) {
        return getGeneralAvg() >= obj.getGeneralAvg();
    }

    bool operator==(Data& obj) {
        if (n != obj.n) return false;
        for (int i = 0; i < n; i++) {
            if ((F[i]!= obj.F[i]) )return false;
        }
        return true;
    }
};

int main() {
    Data obj1, obj2;

    cout << "=== Object 1 Data ===\n";
    obj1.readData();

    cout << "\n=== Object 2 Data ===\n";
    obj2.readData();

    obj1.display();
    obj2.display();

    cout << "=== Max Average Object ===\n";
    if (obj1 >= obj2) {
        obj1.display();
    } else {
        obj2.display();
    }

    cout << "\n=== Equality Check ===\n";
    if (obj1 == obj2) {
        cout << "Objects are EQUAL\n";
    } else {
        cout << "Objects are NOT EQUAL\n";
    }

    return 0;
}