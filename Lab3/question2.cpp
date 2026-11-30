#include <iostream>
using namespace std;
class Employee{
    string name;
    int ID;
    float salary[4],bonus,Nsalary[4];
    public:
    // constructor with default parameters
    Employee(string n="",int id=0,float s1=0.0,float s2=0.0,float s3=0.0,float s4=0.0,float b=0.0){
        name=n;
        ID=id;
        salary[0]=s1;
        salary[1]=s2;
        salary[2]=s3;
        salary[3]=s4;
        bonus=b;
    }
    float calculateAverageNetSalary(){
        for(int i=0;i<4;i++){
            Nsalary[i]=salary[i]+bonus;
        }
        return (Nsalary[0]+Nsalary[1]+Nsalary[2]+Nsalary[3])/size(Nsalary);
    }
    float maxSalary(){
        float max=salary[0];
        for(int i=1;i<4;i++){
            salary[i]>max?max=salary[i]:max=max;
        }
        return max;
    }
    float minSalary(){
        float min=salary[0];
        for(int i=1;i<4;i++){
            salary[i]<min?min=salary[i]:min=min;
        }
        return min;
    }
    void display(){
        cout<<"Employee Name: "<<name<<endl;
        cout<<"Employee ID: "<<ID<<endl;
        cout<<"Salary for 4 months: ";
        for(int i=0;i<4;i++){
            cout<<salary[i]<<" ";
        }
        cout<<endl;
        cout<<"Bonus: "<<bonus<<endl;
        cout<<"Net Salary for 4 months: ";
        for(int i=0;i<4;i++){
            cout<<Nsalary[i]<<" ";
        }
        cout<<endl;
    }
};
int main() {
    // define 3 employess and determine the higjest average net salary
    Employee e1("John",101,5000,6000,7000,8000,1000);
    Employee e2("Alice",102,6000,7000,8000,9000,1500);
    Employee e3("Bob",103,7000,8000,9000,10000,2000);
    // determine the highest average net salary
    float avg1=e1.calculateAverageNetSalary();
    float avg2=e2.calculateAverageNetSalary(); 
    float avg3=e3.calculateAverageNetSalary();
    float maxAvg=avg1>avg2?(avg1>avg3?avg1:avg3):(avg2>avg3?avg2:avg3);
    //determine the employee with the highest average net salary
    if(maxAvg==avg1){
        cout<<"Employee with the highest average net salary is: "<<endl;
        e1.display();
    }
    else if(maxAvg==avg2){
        cout<<"Employee with the highest average net salary is: "<<endl;
        e2.display();
    }
    else{
        cout<<"Employee with the highest average net salary is: "<<endl;
        e3.display();
    }
}