#include<iostream>
using namespace std;
bool isPrime(int num) {
    if (num <= 1) return false;
    for (int i = 2; i < num; i++) {
        if (num % i == 0) return false;
    }
    return true;
}
class MData{
    int M[20][20];
    int n;
public:
    void readData(){
        cout << "Enter the size of the matrix (n x n): ";
        cin >> n;
        cout << "Enter the elements of the matrix:\n";
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cin >> M[i][j];
            }
        }
    }
    int sumOfPrimeElements() {
        int sum = 0;
        for (int i = 0; i < n; i++) {
                if (isPrime(M[i][i])) {
                    sum += M[i][i];
                }
        }
        return sum;
    }
    int sumOfNonPrimeElements() {
        int sum = 0;
        for (int i = 0; i < n; i++) {
            if(!isPrime(M[i][i])) {
                sum += M[i][i];
            }
        }
        return sum;
    }
    void displayData() {
        cout << "Matrix:\n";
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << M[i][j] << " ";
            }
            cout << endl;
        }
    }
    friend void compareSums(MData& objM, VData& objV);
    friend void compareNonPrimes(MData& obj1, MData& obj2);
};
class VData{
    int V[40];
    int m;
    public:
    void readData(){
        cout << "Enter the number of elements in the vector: ";
        cin >> m;
        cout << "Enter the elements of the vector:\n";
        for (int i = 0; i < m; i++) {
            cin >> V[i];
        }
    }
    int sumOfPrimeElements() {
        int sum = 0;
        for (int i = 0; i < m; i+=2) {
            if (isPrime(V[i])) {
                sum += V[i];
            }
        }
        return sum;
    }
    int noOfNonPrimeElements() {
        int count = 0;
        for (int i = 1; i < m; i++) {
            if (!isPrime(V[i])) {
                count++;
            }
        }
        return count;
    }
    void displayData() {
        cout << "Vector:\n";
        for (int i = 0; i < m; i++) {
            if (i==0) cout<<"[";
            if (i==m-1) cout<<V[i]<<"]";
            else cout << V[i] << ", ";
        }
        cout << endl;
    }
    friend void compareSums(MData& objM, VData& objV);
    friend void compareNonPrimes(MData& obj1, MData& obj2);
};
void compareSums(MData& objM, VData& objV) {
    int sumM = objM.sumOfPrimeElements();  
    int sumV = objV.sumOfPrimeElements();     
    if (sumM < sumV) {
        cout << "MData has the minimum sum: " << sumM << endl;
        objM.displayData();
    } 
    else if (sumV < sumM) {
        cout << "VData has the minimum sum: " << sumV << endl;
        objV.displayData();
    } 
    else {
        cout << "Both objects have equal sums (" << sumM << ")." << endl;
    }
}
void compareNonPrimes(MData& obj1, MData& obj2) {
    int count1 = obj1.sumOfNonPrimeElements();  
    int count2 = obj2.sumOfNonPrimeElements();     
    if (count1 < count2) {
        cout << "First MData object has the minimum sum of non-prime elements: " << count1 << endl;
        obj1.displayData();
    } 
    else if (count2 < count1) {
        cout << "Second MData object has the minimum sum of non-prime elements: " << count2 << endl;
        obj2.displayData();
    } 
    else {
        cout << "Both MData objects have equal sums of non-prime elements (" << count1 << ")." << endl;
    }
}
int main()
{
    MData objM1;
    VData objV;
    objM1.readData();
    objV.readData();
    compareSums(objM1, objV);
    compareNonPrimes(objM1, objM1);
    return 0;
}