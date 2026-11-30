#include <iostream>
using namespace std;
class Data{
    float A[30];
    double S[30];
    int X[30];
    int n;
    public:
    int fact(int num){
        return (num <= 1) ? 1 : num * fact(num - 1);
    }
    double combination(int n, int r){
        if (r > n || n < 0 || r < 0) {
            return 0;
        }
        return (double)fact(n) / (fact(r) * fact(n - r));
    }
    void SetS(){
        for(int i = 0; i < n; i++){
            double sum = 0;
            for(int k=0;k<=i;k++){
                sum += combination(i,k)* X[k] + A[k];
            }
            S[i] = sum;
        }
    }
    float avg(){
        int sum = 0;
        for(int i = 0; i < n; i++){
            sum += (A[i]+X[i])/n;
        }
        return sum;
    }
    double operator[](int index){
        if(index < 0 || index >= n){
            cout << "Index out of bounds!" << endl;
            return -1;
        }
        return S[index];
    }
    Data& operator++(){
        for(int i = 0; i < n; i++){
            A[i]++;
            X[i]++;
        }
        SetS();
        return *this;
    }
    Data operator +=(int value){
        for(int i = 0; i < n; i++){
            A[i] += value;
            X[i] += value;
        }
        SetS();
        return *this;
    }
    bool operator <=(Data& other){
        return avg() <= other.avg();
    }
    bool operator >(Data& other){
        for(int i = 0; i < n; i++){
            if(S[i] <= other.S[i]){
                return false;
            }
        }
        return true;
    }
    void displayS(){
        cout << "S elements: ";
        for(int i = 0; i < n; i++){
            cout << S[i] << " ";
        }
        cout << endl;
    }
    friend ostream& operator<<(ostream& os, const Data& d);
    friend istream& operator>>(istream& is, Data& d);
};
istream& operator>>(istream& is, Data& d){
    cout << "Enter the number of elements: ";
    is >> d.n;
    cout << "Enter the elements of A: ";
    for(int i = 0; i < d.n; i++){
        is >> d.A[i];
    }
    cout << "Enter the elements of X: ";
    for(int i = 0; i < d.n; i++){
        is >> d.X[i];
        while(d.X[i] < 0){
            cout << "Please enter a positive value for X[" << i << "]: ";
            is >> d.X[i];
        }
    }
    return is;
}
ostream& operator<<(ostream& os, const Data& d){
    os << "n = " << d.n << endl;
    for(int i = 0; i < d.n; i++){
        os << "A[" << i << "] = " << d.A[i] << endl;
    }
    return os;
}
int main(){
    Data d1, d2;
    cin >> d1;
    cin >> d2;
    if(d1 > d2){
        cout << "d2 is smaller than d1" << endl;
        cout << "d2: " << d2 << endl;
        cout << "S elements of d1: ";
        d1.displayS();
    }
    else if(d2 > d1){
        cout << "d1 is smaller than d2" << endl;
        cout << "d1: " << d1 << endl;
        cout << "S elements of d2: ";
        d2.displayS();
    }
    else{
        cout << "d1 and d2 are equal" << endl;
    }
    return 0;
}