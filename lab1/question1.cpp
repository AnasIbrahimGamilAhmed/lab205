#include <iostream>
using namespace std;

void divisibility(int n1, int n2)
{
    ((n1 % n2 == 0) || (n2 % n1 == 0)) ? cout << "divisible by each other " : cout << "not divisible ";
}
int gcd(int n1, int n2)
{
    int gcd = 1;
    if (n1 < 0)
        n1 *= -1;
    if (n2 < 0)
        n2 *= -1;
    if(n1>n2){
        for(int i=1;i<=n2;i++){
            if(n1%i==0 && n2%i==0){
                gcd=i;
            }
        }
    }
    else{
        for(int i=1;i<=n1;i++){
            if(n1%i==0 && n2%i==0){
                gcd=i;
            }
        }
    }
    return gcd;
}
void floatTest(float n1) {
    if (n1 < 2) {
        cout << "Not prime";
        return;
    }
    for (int i = 2; i < n1; i++) {
        if ((int)n1 % i == 0) {
            cout << "Not prime";
            return;
        }
    }
    cout << "Prime";
}
string reverseNumber(string num){
    string result="";
    for(int i=num.size()-1;i>=0;i--){
        result+=num[i];
    }
    return result;
}
int howmanynumbers(string n1){
    int count=0;
    for(int i=0;i<n1.size();i++){
        count++;
    }
    return count;
}
int main()
{
    int n1, n2;
    string reverseNo;
    cout << "Enter two numbers: ";
    cin >> n1 >> n2;
    divisibility(n1, n2);
    cout << "GCD: " << gcd(n1, n2) << endl;
    floatTest(n1);
    cout << endl;
    floatTest(n2);
    cout << endl;
    cout << "Enter a number to reverse: ";
    cin >> reverseNo;
    cout << "Reversed number: " << reverseNumber(reverseNo) << endl;
    cout << "Number of digits: " << howmanynumbers(reverseNo) << endl;
    return 0;
}