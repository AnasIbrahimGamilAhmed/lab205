#include <iostream>
#include <cmath>
using namespace std;
using namespace std;
bool checkDivByY(int num, int y){
    return (num % y == 0);
}
class XData{
    double X[30];
    int y,n;

public:
    friend istream& operator>>(istream& is, XData& d);
    friend ostream& operator<<(ostream& os, const XData& d);
    double getX(int index){
        return X[index];
    }
    int getN(){
        return n;
    }
    int getY(){
        return y;
    }
    float avg(){
        double sum = 0;
        for(int i=0;i<n;i++){
            if(checkDivByY(X[i], y)){
                sum += X[i];
            }
        }
        return sum/n;
    }
};
istream& operator>>(istream& is, XData& d){
    cout<<"Enter the number of elements: ";
    is>>d.n;
    cout<<"Enter the elements: ";
    for(int i=0;i<d.n;i++){
        is>>d.X[i];
    }
    return is;
}
ostream& operator<<(ostream& os, const XData& d){
    os<<"Number of elements: "<<d.n<<endl;
    os<<"Elements: ";
    for(int i=0;i<d.n;i++){
        os<<d.X[i]<<" ";
    }
    os<<endl;
    return os;
}
class Data{
    XData A[30];
    double B[30];
    double K;
    int Size;
public:
    void read(){
        cout<<"Enter the value of K: ";
        cin>>K;
        cout<<"Enter the size of the array: ";
        cin>>Size;
        for(int i=0;i<Size;i++){
            cin>>A[i];
            double sum = 0;
            for(int j=0;j<A[i].getN();j++){
                if(checkDivByY(A[i].getX(j), A[i].getY())){
                    sum+=3*pow(A[i].getX(j), 2);
                }
                else{
                    sum+=2*pow(A[i].getX(j), 2);
                }
            }
            B[i] = sum;
        }
    }
    float avgOfgreaterThanK(){
        double sum = 0;
        int count = 0;
        for(int i=0;i<Size;i++){
            if(B[i]>K){
                sum+=B[i];
                count++;
            }
        }
        return sum/count;
    }
    void compareAvg(XData& other){
        if(avgOfgreaterThanK() > other.avg()){
            cout<<"Average of first dataset is greater."<< avgOfgreaterThanK()<<endl;
        }
        else if(avgOfgreaterThanK() < other.avg()){
            cout<<"Average of second dataset is greater."<<other.avg()<<endl;
        }
        else{
            cout<<"Both averages are equal."<<endl;
        }
    }
};
int main(){
    XData d1, d2;
    cout << "Enter data for d1: " << endl;
    cin >> d1;
    cout << "Enter data for d2: " << endl;
    cin >> d2;
    cout << "d1: " << d1 << endl;
    cout << "d2: " << d2 << endl;
    Data data;
    data.read();
    cout << "Average of d1: " << data.avgOfgreaterThanK() << endl;
    data.compareAvg(d2);
    return 0;
}