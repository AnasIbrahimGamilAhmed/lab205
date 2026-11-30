#include <iostream>
using namespace std;
class MAT
{
    int M[30][30], n, H;
    friend class CALC;
public:
    void read()
    {
        cout << "Enter the number of rows and columns of the matrix: ";
        cin >> n;
        cout << "Enter the value of H: ";
        cin >> H;
        cout << "Enter the elements of the matrix: ";
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cin >> M[i][j];
            }
        }
    }
    int sumOfDivisibleByH()
    {
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (M[i][j] % H == 0)
                {
                    sum += M[i][j];
                }
            }
        }
        return sum;
    }
    int sumOfRow(int index)
    {
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            sum += M[index][i];
        }
        return sum;
    }
    void displayDataMembers()
    {
        cout << "The elements of the matrix are: " << endl;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cout << M[i][j] << " ";
            }
            cout << endl;
        }
        cout << "n = " << n << ", H = " << H << endl;
        cout << "The sum of elements divisible by H is: " << sumOfDivisibleByH() << endl;
    }
};

int DefBetMaxMinElemInRow( int row[], int n)
{
    int maxElem = row[0];
    int minElem = row[0];
    for (int j = 1; j < n; j++)
    {
        if (row[j] > maxElem)
        {
            maxElem = row[j];
        }
        if (row[j] < minElem)
        {
            minElem = row[j];
        }
    }
    return maxElem - minElem;
}

class CALC
{
    int S[30], D[30], size, maxRow;
public:
    void setElements(MAT m)
    {
        size = m.n;
        for (int i = 0; i < size; i++)
        {
            S[i] = m.sumOfRow(i);
        }
        maxRow = 0;
        for (int i = 1; i < size; i++)
        {
            if (S[i] > S[maxRow])
            {
                maxRow = i;
            }
        }
        for (int i = 0; i < size; i++)
        {
            D[i] = DefBetMaxMinElemInRow(m.M[i], size);
        }
    }
    int getMaxRow()
    {
        return maxRow;
    }
    void Display()
    {
        cout << "The sum of elements in each row is: " << endl;
        for (int i = 0; i < size; i++)
        {
            cout << S[i] << " ";
        }
        cout << endl;
        cout << "The difference between max and min elements in each row is: " << endl;
        for (int i = 0; i < size; i++)
        {
            cout << D[i] << " ";
        }
    }
    int diffBettMaxAndMinEinM(MAT m)
    {
        int maxElem = m.M[0][0];
        int minElem = m.M[0][0];
        for (int i = 0; i < m.n; i++)
        {
            for (int j = 0; j < m.n; j++)
            {
                if (m.M[i][j] > maxElem)
                {
                    maxElem = m.M[i][j];
                }
                if (m.M[i][j] < minElem)
                {
                    minElem = m.M[i][j];
                }
            }
        }
        return maxElem - minElem;
    }
    MAT maxObjectByDivisibleSum(MAT first, MAT second)
    {
        int firstSum = first.sumOfDivisibleByH();
        int secondSum = second.sumOfDivisibleByH();
        if (firstSum >= secondSum)
        {
            return first;
        }
        return second;
    }
    void sortMatrix(MAT &m)
    {
        int flat[900];
        int k = 0;
        int total = m.n * m.n;
        for (int i = 0; i < m.n; i++)
        {
            for (int j = 0; j < m.n; j++)
            {
                flat[k++] = m.M[i][j];
            }
        }
        for (int i = 0; i < total - 1; i++)
        {
            bool swapped = false;
            for (int j = 0; j < total - i - 1; j++)
            {
                if (flat[j] > flat[j + 1])
                {
                    int temp = flat[j];
                    flat[j] = flat[j + 1];
                    flat[j + 1] = temp;
                    swapped = true;
                }
            }
            if (!swapped)
                break;
        }
        k = 0;
        for (int i = 0; i < m.n; i++)
        {
            for (int j = 0; j < m.n; j++)
            {
                m.M[i][j] = flat[k++];
            }
        }
    }
};
int main()
{
    MAT first, second;
    CALC calc;
    cout << "Enter the first matrix:" << endl;
    first.read();
    cout << "Enter the second matrix:" << endl;
    second.read();
    calc.setElements(first);
    calc.Display();
    cout << "Row with the greatest sum (0-based index): " << calc.getMaxRow() << endl;
    cout << "Difference between the greatest and smallest elements in the first matrix: " <<calc.diffBettMaxAndMinEinM(first) << endl;
    MAT greater = calc.maxObjectByDivisibleSum(first, second);
    cout << "Matrix with the greater sum of elements divisible by H:" << endl;
    greater.displayDataMembers();
    calc.sortMatrix(first);
    cout << "First matrix after sorting all elements in ascending order:" << endl;
    first.displayDataMembers();
    return 0;
}