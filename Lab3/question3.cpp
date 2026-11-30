#include <iostream>
using namespace std;
class complex{
    mutable float real,imaginary;
    public:
    complex(float r=0.0,float i=0.0){
        real=r;
        imaginary=i;
    }
    complex(const complex& c){
        real=c.real;
        imaginary=c.imaginary;
    }
    float complexMagnitude() const{
        return sqrt(real*real+imaginary*imaginary);
    }
    friend bool compareMagnitude(const complex& c1, const complex& c2){
        return c1.complexMagnitude()>c2.complexMagnitude();
    }
    void display() const {
        cout<<real<<"+"<<imaginary<<"i"<<endl;
    }
    void changeSign() const {
        real=-real;
        imaginary=-imaginary;
    }
};
int main() {
    const complex c1(3,4);
    complex c2(1,2);
    complex c3(c1);
    c1.display();
    c2.display();
    c3.display();
    cout<<"Magnitude of c1: "<<c1.complexMagnitude()<<endl;
    cout<<"Magnitude of c2: "<<c2.complexMagnitude()<<endl;
    cout<<"Magnitude of c3: "<<c3.complexMagnitude()<<endl;
    cout<<"Comparing magnitude of c1 and c2: "<<compareMagnitude(c1,c2)<<endl;
    cout<<"Comparing magnitude of c2 and c3: "<<compareMagnitude(c2,c3)<<endl;
    cout<<"Changing sign of c1"<<endl;
    c1.display();
    return 0;
}