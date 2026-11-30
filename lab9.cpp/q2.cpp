#include <iostream>
using namespace std;
class base{
protected:
    int b[30],n,x,y;
public:
    void read(){
        cout<<"Enter the number of elements: ";
        cin>>n;
        cout<<"Enter the value of x: ";
        cin>>x;
        cout<<"Enter the value of y: ";
        cin>>y;
        cout<<"Enter the elements: ";
        for(int i=0;i<n;i++){
            bool ok;
            do{
                ok=true;
                cin>>b[i];
                if(b[i]<=0){
                    ok=false;
                }
                for(int j=0;j<i && ok;j++){
                    if(b[i]==b[j]){
                        ok=false;
                    }
                }
                if(!ok){
                    cout<<"re-enter element: ";
                }
            }while(!ok);
        }
    }
    bool isPrime(int num){
        if(num<2) return false;
        for(int i=2;i<num;i++){
            if(num%i==0) return false;
        }
        return true;
    }
    virtual double Max(){
        int max=-1;
        for(int i=0;i<n;i++){
            if(isPrime(b[i]) && b[i]>max){
                max=b[i];
            }
        }
        return max;
    }
    virtual double Sum(){
        int sum=0;
        for(int i=0;i<n;i++){
            if(isPrime(b[i])){
                sum+=b[i];
            }
        }
        return sum;
    }
};
class Drive1:virtual public base{
protected:
    double d1[30],h;
public:
    void Set(){
        cout<<"Enter the value of h: ";
        cin>>h;
        for(int i=0;i<n;i++){
            int num=b[i];
            int sum=0;
            while(num>0){
                sum+=num%10;
                num/=10;
            }
            d1[i]=sum;
        }
    }
    double Max(){
        double max=d1[0];
        for(int i=0;i<n;i++){
            if(d1[i]>max){
                max=d1[i];
            }
        }
        return max;
    }
    double Sum(){
        double sum=0;
        for(int i=0;i<n;i++){
            if(d1[i]<h){
                sum+=d1[i];
            }
        }
        return sum;
    }
};
class Drive2:virtual public base{
protected:
    int d2[30],k;
public:
    int digitsOfNumber(int num){
    int count=0;
    if(num==0) return 1;
    while(num>0){
        count++;
        num/=10;
    }
    return count;
}
    void read(){
        cout<<"Enter the value of k: ";
        cin>>k;
        for(int i=0;i<n;i++){
            int number=b[i];
            d2[i]=1;
            while(number>0){
                if(number%10!=0){
                    d2[i]*=number%10;
                }
                number/=10;
            }
        }
    }
    virtual double Sum(){
        double sum=0;
        for(int i=0;i<n;i++){
            if(d2[i]>k){
                sum+=d2[i];
            }
        }
        return sum;
    }
    virtual double Max(){
        double max=d2[0];
        for(int i=0;i<n;i++){
            if(d2[i]>max){
                max=d2[i];
            }
        }
        return max;
    }
};
class Drive:public Drive2,public Drive1{
    double d[3],s;
public:
    void Set(){
            Drive1::Set();
            Drive2::read();
            s=Drive1::Sum()+Drive2::Sum()+base::Sum();
            d[0]=base::Max();
            d[1]=Drive1::Max();
            d[2]=Drive2::Max();
    }
    virtual double Sum(){
        double sum=0;
        for(int i=0;i<3;i++){
            sum+=d[i];
        }
        return sum;
    }
    virtual double Max(){
        double max=d[0];
        for(int i=0;i<3;i++){
            if(d[i]>max){
                max=d[i];
            }
        }
        return max;
    }
};
int main(){
    base b;
    Drive1 d1;
    Drive2 d2;
    Drive d;
    base *p[4]={&b,&d1,&d2,&d};
    for(int i = 0; i < 4; i++){
        cout << "Object" << i  << endl;
        p[i]->read();
    }
    d1.Set();
    d2.read();
    cout<<"object 3"<<endl;
    d.Set();
    for(int i = 0; i < 4; i++){
        cout << "Object" << i  << endl;
        cout << "Sum: " << p[i]->Sum() << endl;
        cout << "Max: " << p[i]->Max() << endl;
    }
    return 0;
}