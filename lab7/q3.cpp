#include <iostream>
#include <cmath>
using namespace std;
class Data1{
    string S1;
    double A[20];
    int x,n;
public:
    void read(){
        cout<<"Enter the number of elements: ";
        cin>>n;
        cout<<"Enter the elements: ";
        for(int i=0;i<n;i++){
            cin>>A[i];
        }
        cout<<"Enter the value of x: ";
        cin>>x;
        cout<<"Enter S1: ";
        cin>>S1;
    }
    double sum(){
        double sum=0;
        for(int i=0;i<n;i++){
            if((int)A[i]%x==0){
                sum+=(2*x+pow(A[i],2));
            }
            else{
                sum+=(3*x+pow(A[i],3));
            }
        }
        return sum;
    }
    void display(){
        cout<<"The x is: "<<x<<"size of array is: "<<n<<endl;
        cout<<"The sum is: "<<sum()<<endl;
        cout<<"The elements are: ";
        for(int i=0;i<n;i++){
            cout<<A[i]<<" ";
        }
        cout<<endl;
    }
};
class Data2{
    string S2;
    double B[20];
    double y;
    int m;
public:
    void read(){
        cout<<"Enter the number of elements: ";
        cin>>m;
        cout<<"Enter the elements: ";
        for(int i=0;i<m;i++){
            cin>>B[i];
        }
        cout<<"Enter the value of y: ";
        cin>>y;
        cout<<"enter S2: ";
        cin>>S2;
    }
    double sum(){
        double sum=0;
        for(int i=0;i<m;i++){
            if(B[i]>y){
                sum+=(3*y+pow(B[i],2));
            }
            else{
                sum+=(2*y+pow(B[i],3));
            }
        }
        return sum;
    }
    void display(){
        cout<<"The y is: "<<y<<"size of array is: "<<m<<endl;
        cout<<"The sum is: "<<sum()<<endl;
        cout<<"The elements are: ";
        for(int i=0;i<m;i++){
            cout<<B[i]<<" ";
        }
        cout<<endl;
    }
};
class Data:public Data1, public Data2{
    string S;
    double C;
public:
    void read(){
        cout<<"Enter S: ";
        cin>>S;
        Data1::read();
        Data2::read();
        C=Data1::sum()+Data2::sum();
    }
    void display(){
        cout<<"The S is: "<<S<<endl;
        cout<<"The sum is: "<<C<<endl;
    }
};
int main(){

    Data d;
    d.read();
    d.display();
    cout<<"Sum from Data1: "<<d.Data1::sum()<<endl;
    cout<<"Sum from Data2: "<<d.Data2::sum()<<endl;
    return 0;
}