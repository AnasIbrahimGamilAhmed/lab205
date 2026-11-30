#include <iostream>
using namespace std;
class DATA1{
protected:
    int a[30][30],n;
public:
    int freq(int row,int num){
        int frequency=0;
        for(int i=0;i<n;i++){
            if(a[row][i]==num){
                frequency++;
            }
        }
        return frequency;
    }
    int MaxtFrequent(int row){
        int maxFreqElement=a[row][0],index=0;
        for(int i=1;i<n;i++){
            if(freq(row,a[row][i])>freq(row,maxFreqElement)){
                maxFreqElement = a[row][i];
                index=i;
            }
            else if(freq(row,a[row][i])==freq(row,maxFreqElement)){
                index=a[row][i]>a[row][index]?i:index;
                maxFreqElement=a[row][index];
            }
        }
        return maxFreqElement;
    }   
    void set(){
        cout<<"Enter the dimension: ";
        cin>>n;
        cout<<"Enter the elements of the matrix: ";
        for(int i=0;i<n;i++){
            for(int j=0;j<n-1;j++){
                cin>>a[i][j];
            }
            a[i][n-1]=MaxtFrequent(i);
        }
    }
    virtual float Avg(){
        float sum=0;
        for(int i=0;i<n;i++){
            sum+=a[i][n-1];
        }
        return sum/n;
    }
    virtual int min(){
        int min=a[0][n-1];
        for(int i=1;i<n;i++){
            if(a[i][n-1]<min){
                min=a[i][n-1];
            }
        }
        return min;
    }
    void Dis_Avg(){
        cout<<"Average of last column: "<<Avg()<<endl;
        cout<<"Minimum element in last column: "<<min()<<endl;
    }
};
class Data:public DATA1{
    int b[30];
public:
    int gcd(int n1,int n2){
            if(n2 < 0) n2 = -n2;
            if(n1 < 0) n1 = -n1;
            if(n1<n2){
                for(int i=n1;i>=1;i--){
                    if (n1%i==0 && n2%i==0){
                        return i;
                    }
                }
            }
            else{
                for(int i=n2;i>=1;i--){
                    if (n1%i==0 && n2%i==0){
                        return i;
                }
            }
    }
    return 1;
    }
    int LCM(int n1,int n2){
        if(n1==0 || n2==0) return 0;
        int r=n1/gcd(n1,n2)*n2;
        if (r<0) r=-r;
        return (n1*n2)/gcd(n1,n2);
    }
    void set(){
        DATA1::set();
        for(int i=0;i<n;i++){
            b[i]=LCM(a[i][n-1],freq(i,a[i][n-1]));
        }
    }
    float Avg(){
        float sum=0;
        for(int i=0;i<n;i++){
            sum+=b[i];
        }
        return sum/n;
    }
    int min(){
        int min=b[0];
        for(int i=1;i<n;i++){
            if(b[i]<min){
                min=b[i];
            }
        }
        return min;
    }
    };
int main(){
    Data d;
    DATA1 C;
    DATA1 *d1=&C;
    d1->set();
    cout<<d1->Avg();
    cout<<d1->min();
    d1->Dis_Avg();
    d1=&d;
    dynamic_cast<Data*>(d1)->set();
    cout<<d1->Avg();
    cout<<d1->min();
    return 0;
}