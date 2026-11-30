#include <iostream>
using namespace std;
class patient{
    string name;
    int age,days,patientID;   
    float dailyCost,totalCost;
    static int count;
    public:
    void readData(){
        cout<<"Enter patient name: ";
        cin>>name;
        cout<<"Enter patient age: ";
        cin>>age;
        cout<<"Enter number of days in hospital: ";
        cin>>days;
        cout<<"Enter daily cost: ";
        cin>>dailyCost;
    }
    void generatePatientID(){
        patientID=1001+(count*2);
        count++;
    }
    void calculateTotalCost(){
        if(age>60){
            //discount 15% on total cost
            totalCost=days*dailyCost*0.85;
        }
        else{
            totalCost=days*dailyCost;
        }
    }
    float getTotalCost(){
        return totalCost;
    }
    void displayData(){
        cout<<"Patient Name: "<<name<<endl;
        cout<<"Patient Age: "<<age<<endl;
        cout<<"Number of days in hospital: "<<days<<endl;
        cout<<"Daily Cost: "<<dailyCost<<endl;
        cout<<"Patient ID: "<<patientID<<endl;
        cout<<"Total Cost: "<<totalCost<<endl;
    }
    static int getPatientCount() {
        return count;
    }
};
int patient::count=0;
int main() {
    int n;
    cout<<"Enter number of patients: ";
    cin>>n;
    patient *p=new patient[n];
    for(int i=0;i<n;i++){
        cout<<"Enter details of patient "<<i+1<<endl;
        p[i].readData();
        p[i].generatePatientID();
        p[i].calculateTotalCost();
    }
    for(int i=0;i<patient::getPatientCount();i++){
        cout<<"Details of patient "<<i+1<<endl;
        p[i].displayData();
    }
    delete[] p;
    cout<<"Total number of patients: "<<patient::getPatientCount()<<endl;
    return 0;
}