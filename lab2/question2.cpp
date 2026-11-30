#include <iostream>
#include <cmath>
using namespace std;
struct Point
{
    float x, y, z;
};
class Point_3D
{
    Point P[30];
    float N[30];
    int m;
public:
    void readData()
    {
        cout << "Enter the number of points: ";
        cin >> m;
        cout << "Enter the points (x y z): ";
        for (int i = 0; i < m; i++)
        {
            cin >> P[i].x >> P[i].y >> P[i].z;
            float number = pow(P[i].x, 2) + pow(P[i].y, 2) + pow(P[i].z, 2);
            number < 0 ? number = -number : number = number;
            N[i] = sqrt(number);
        }
    }
    float DistanceFromFirstToLast()const
    {
        float distance = sqrt(pow(P[m - 1].x - P[0].x, 2) + pow(P[m - 1].y - P[0].y, 2) + pow(P[m - 1].z - P[0].z, 2));
        return distance;
    }
    float MaxNorm()
    {
        float max = N[0];
        for (int i = 1; i < m; i++)
        {
            max = (N[i] > max) ? N[i] : max;
        }
        return max;
    }
    Point_3D &compareNorms(Point_3D &other)
    {
        return (this->MaxNorm() >= other.MaxNorm()) ? *this : other;
    }
    const float MinDistanceFromFirstToLast(const Point_3D &other)
    {
        float distance1 = this->DistanceFromFirstToLast();
        float distance2 = other.DistanceFromFirstToLast();
        return (distance1 <= distance2) ? distance1 : distance2;
    }
    void displayAsTable()
    {
        cout << "Point\t\tNorm" << endl;
        for (int i = 0; i < m; i++)
        {
            cout << "(" << P[i].x << ", " << P[i].y << ", " << P[i].z << ")\t" << N[i] << endl;
        }
    }
};

int main()
{
    Point_3D a, b;
    cout << "Enter data for object A:\n";
    a.readData();
    cout << "\nEnter data for object B:\n";
    b.readData();
    cout << "\nObject A:" << endl;
    a.displayAsTable();
    cout << "\nObject B:" << endl;
    b.displayAsTable();
    cout << "\nMax norm of A: " << a.MaxNorm() << endl;
    cout << "Max norm of B: " << b.MaxNorm() << endl;
    Point_3D &winner = a.compareNorms(b);
    cout << "\nObject with larger norm is the one with max norm = " << winner.MaxNorm() << endl;
    cout << "\nMinimum distance between first and last point: "<< a.MinDistanceFromFirstToLast(b) << endl;
    return 0;
}
