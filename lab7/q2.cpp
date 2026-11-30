#include <iostream>
using namespace std;
struct Course{
    string C_name;
    float Degree;
    int Credits;
};
class Level{
    protected:
    Course L[5];
    public:
    void read(){
        for(int i=0;i<5;i++){
            cout<<"Enter course name: ";
            cin>>L[i].C_name;
            cout<<"Enter course degree: ";
            cin>>L[i].Degree;
            cout<<"Enter course credits: ";
            cin>>L[i].Credits;
        }
    }
    void displayTable(){
        cout<<"Course Name\tDegree\tCredits"<<endl;
        for(int i=0;i<5;i++){
            cout<<L[i].C_name<<"\t"<<L[i].Degree<<"\t"<<L[i].Credits<<endl;
        }
    }
};
class Student:public Level{
    string name,GPA;
    int ID,total_c;
    float total_d;
public:
    void read(){
        cout<<"Enter student name: ";
        cin>>name;
        cout<<"Enter student ID: ";
        cin>>ID;
        Level::read();
        for(int i=0;i<5;i++){
            total_c += L[i].Credits;
            total_d += L[i].Degree;
        }
    }
    void setGPA(){
        float avg=(total_d/total_c)*100;
        if(avg>=92){
            GPA = "A";
        }
        else if(avg>=84){
            GPA = "B+";
        }
        else if(avg>=80){
            GPA = "B";
        }
        else if(avg>=75){
            GPA = "C+";
        }
        else if(avg>=65){
            GPA = "C";
        }
        else if(avg>=60){
            GPA = "D";
        }
        else{
            GPA = "F";
        }
    }
    void displayInOneLine(){
        cout<<"Student Name: "<<name<<"\tID: "<<ID<<"\tGPA: "<<GPA<<endl;
    }
};
int main(){
    int n;
    cout<<"Enter the number of students: ";
    cin>>n;
    Student s[50];
    for(int i=0;i<n;i++){
        s[i].read();
        s[i].setGPA();
    }
    for(int i=0;i<n;i++){
        s[i].displayInOneLine();
    }
    return 0;
}