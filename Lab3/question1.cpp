#include <iostream>
using namespace std;
class product{
    string name;
    int ID,quantity;
    float price,tax,discount,N_price;
    public:
    // deafult constructor
    product(){
        name="";
        ID=0;
        quantity=0;
        price=0.0;
        tax=0.0;
        discount=0.0;
        N_price=0.0;
    }
    // parameterized constructor
    product(string n,int id,int q,float p,float t,float d,float np){
        name=n;
        ID=id;
        quantity=q;
        price=p;
        tax=t;
        discount=d;
        N_price=np;
    }
    // copy constructor
    product(const product& p){
        name=p.name;
        ID=p.ID;
        quantity=p.quantity;
        price=p.price;
        tax=p.tax;
        discount=p.discount;
        N_price=p.N_price;
    }
    float calculate_price(){
        N_price=(price*quantity)+tax-discount;
        return N_price;
    }
    void display(){
        cout<<"Product Name: "<<name<<endl;
        cout<<"Product ID: "<<ID<<endl;
        cout<<"Quantity: "<<quantity<<endl;
        cout<<"Price: "<<price<<endl;
        cout<<"Tax: "<<tax<<endl;
        cout<<"Discount: "<<discount<<endl;
        cout<<"Net Price: "<<N_price<<endl;
    }
};
int main() {
    product p1("Laptop",101,2,50000.0,5000.0,2000.0,0.0);
    product p2;
    product p3(p1);
    p1.calculate_price();
    p1.display();
    p2.calculate_price();
    p2.display();
    p3.calculate_price();
    p3.display();
    return 0;
}