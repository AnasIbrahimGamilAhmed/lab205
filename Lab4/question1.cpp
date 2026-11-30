#include <iostream>
using namespace std;
class SDegree
{
    float D[50];
    int W[50];
    int n;
public:
    void readData()
    {
        cout << "Enter the number of elements: ";
        cin >> n;
        cout << "Enter the each Degree and its weight: ";
        for (int i = 0; i < n; i++)
        {
            cin >> D[i] >> W[i];
        }
    }
    void displayData()
    {
        cout << "Degree\tWeight\n";
        for (int i = 0; i < n; i++)
        {
            cout << D[i] << "\t" << W[i] << "\n";
        }
    }
    friend float weightedAverage( SDegree &s);
    friend void compareWeightedAverages(SDegree &s1, SDegree &s2);
    friend float avgDrange50to100( SDegree &s);
    friend SDegree& compareDAvgs(SDegree &s1, SDegree &s2);
};
float weightedAverage( SDegree &s)
{
    float sum = 0;
    int totalWeight = 0;
    for (int i = 0; i < (s.n); i++)
    {
        sum += s.D[i] * s.W[i];
        totalWeight += s.W[i];
    }
    return sum / totalWeight;
}
void compareWeightedAverages(SDegree &s1, SDegree &s2)
{
    float avg1 = weightedAverage(s1);
    float avg2 = weightedAverage(s2);
    if (avg1 > avg2)
    {
        s1.displayData();
    }
    else if (avg2 > avg1)
    {
        s2.displayData();
    }
    else
    {
        cout << "Both objects have equal weighted averages." << endl;
    }
}
float avgDrange50to100( SDegree &s)
{
    float sum = 0;
    int count = 0;
    for (int i = 0; i < (s.n); i++)
    {
        if (s.D[i] >= 50 && s.D[i] <= 100)
        {
            sum += s.D[i];
            count++;
        }
    }
    if (count == 0)
        return 0;
    return sum / count;
}
SDegree& compareDAvgs(SDegree &s1, SDegree &s2)
{
    float avg1 = avgDrange50to100(s1);
    float avg2 = avgDrange50to100(s2);
    return (avg1 > avg2) ? s1 : s2;
}
int main()
{
    SDegree s1, s2;
    cout << "Enter data for first object:" << endl;
    s1.readData();
    cout << "Enter data for second object:" << endl;
    s2.readData();
    cout << "Data for first object:" << endl;
    s1.displayData();
    cout << "Data for second object:" << endl;
    s2.displayData();
    cout << "Weighted Average of first object: " << weightedAverage(s1) << endl;
    cout << "Weighted Average of second object: " << weightedAverage(s2) << endl;
    compareWeightedAverages(s1, s2);
    cout << "Object with higher average degree (50-100):" << endl;
    compareDAvgs(s1, s2).displayData();
    return 0;
}