#include <iostream>
using namespace std;
class MAT
{
    float M[20][20];
    int H, n;
public:
    void setLastColumn()
    {
        for (int i = 0; i < n; i++)
        {
            double sum = 0;
            for (int j = 0; j < n - 1; j++)
            {
                sum += M[i][j]+H;
            }
            M[i][n - 1] = sum;
        }
    }
    float operator[](int index)
    {
        if (index < 0 || index >= n)
        {
            cout << "Index out of bounds!" << endl;
            return -1;
        }
        return M[index][n - 1];
    }
    float avg(){
        double sum = 0;
        int count = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n - 1; j++){
                sum += M[i][j];
                count++;
            }
        }
        return sum / count;
    }
    MAT operator-=(int value)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n - 1; j++)
            {
                M[i][j] -= value;
            }
        }
        setLastColumn();
        return *this;
    }
    MAT operator--()
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n - 1; j++)
            {
                M[i][j]--;
            }
        }
        setLastColumn();
        return *this;
    }
    bool operator >=(MAT &other)
    {
        return avg() >= other.avg();
    }
    bool operator <(MAT &other)
    {
        for (int i = 0; i < n; i++)
        {
            if (M[i][n - 1] >= other.M[i][n - 1])
            {
                return false;
            }
        }
        return true;
    }
    void displayLastColumn()
    {
        cout << "Last column of the matrix: " << endl;
        for (int i = 0; i < n; i++)
        {
            cout << M[i][n - 1] << endl;
        }
    }
    friend void compare(MAT &m1, MAT &m2)
    {
        if (m1 >= m2)
        {
            cout << "Matrix 1 has a greater or equal average than Matrix 2." << endl;
        }
        else
        {
            cout << "Matrix 2 has a greater average than Matrix 1." << endl;
        }
    }
    friend void compareLastColumns(MAT &m1, MAT &m2)
    {
        if (m1 < m2)
        {
            cout << "Matrix 1 has all last column elements less than Matrix 2." << endl;
            m1.displayLastColumn();
        }
        else
        {
            cout << "Matrix 1 does not have all last column elements less than Matrix 2." << endl;
            m2.displayLastColumn();
        }
    }
    friend istream &operator>>(istream &is, MAT &m);
    friend ostream &operator<<(ostream &os, const MAT &m);
};
istream &operator>>(istream &is, MAT &m)
{
    cout << "Enter size of matrix: ";
    is >> m.n;
    cout <<"Enter H: ";
    is >> m.H;  
    cout << "Enter elements of matrix: ";
    for (int i = 0; i < m.n; i++)
    {
        for (int j = 0; j < m.n - 1; j++)
        {
            is >> m.M[i][j];
        }
    }
    m.setLastColumn();
    return is;
}
ostream &operator<<(ostream &os, const MAT &m)
{
    os << "H: " << m.H << endl;
    os << "size of matrix: " << m.n << endl;
    os << "Matrix: " << endl;
    for (int i = 0; i < m.n; i++)
    {
        for (int j = 0; j < m.n -1; j++)
        {
            os << m.M[i][j] << " ";
        }
        os << endl;
    }
    return os;
}
int main()
{
    MAT m1, m2;
    cin >> m1 >> m2;
    cout << m1 << m2;
    compare(m1, m2);
    compareLastColumns(m1, m2);
    m1 -= 2;
    --m2;
    cout << "After subtracting 2 from m1 and decrementing m2: "<< endl;
    cout << m1 << m2;
    cout<< "Average of m1: " << m1.avg() << endl;
    cout<< "Average of m2: " << m2.avg() << endl;
    cout << "Last column of m1: " << endl;
    m1.displayLastColumn();
    cout << "Last column of m2: " << endl;
    m2.displayLastColumn();
    return 0;
}