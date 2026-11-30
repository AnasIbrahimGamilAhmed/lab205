#include <iostream>
using namespace std;
class Data
{
    float D[30];
    char T[10];
    int n;
public:
    int factorial(int n)
    {
        if (n<0)
            return -1; 
        if (n == 0 || n == 1)
            return 1;
        else
            return n * factorial(n - 1);
    }
    bool isPrime(int n)
    {
        if (n <= 1)
            return false;
        for (int i = 2; i < n; i++)
        {
            if (n % i == 0)
                return false;
        }
        return true;
    }
    void readData()
    {
        cout << "Enter the number of elements: ";
        cin >> n;
        cout << "Enter the elements: ";
        for (int i = 0; i < n; i++)
        {
            cin >> D[i];
            if (isPrime(D[i]))
            {
                T[i] = 'T';
            }
            else
            {
                T[i] = 'F';
            }
        }
    }
    int returnSumOfFactorials()
    {
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            if (T[i] == 'T')
            {
                sum += factorial(D[i]);
            }
        }
        return sum;
    }
    int returnMultipleOfFactorials()
    {
        int product = 1;
        for (int i = 0; i < n; i++)
        {
            if (D[i] <= 0)
                continue;
            if (T[i] == 'F')
            {
                product *= factorial(D[i]);
            }
        }
        return product;
    }
    void displayDataAsTable()
    {
        cout << "Index\tData\tPrime" << endl;
        for (int i = 0; i < n; i++)
        {
            cout << i + 1 << "\t" << D[i] << "\t" << T[i] << endl;
        }
    }
};
int main()
{
    Data data;
    data.readData();
    data.displayDataAsTable();
    cout << "Sum of factorials of prime numbers: " << data.returnSumOfFactorials() << endl;
    cout << "Product of factorials of non-prime numbers: " << data.returnMultipleOfFactorials() << endl;

    return 0;
}