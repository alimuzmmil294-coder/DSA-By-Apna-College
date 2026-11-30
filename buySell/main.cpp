#include <iostream>
using namespace std;
int normalPower(int n, int m)
{
    int result = 1;
    for (int i = 1; i <= m; i++)
    {
        result *= n;
    }
    return result;
}

double binaryPower(double base, int power)
{
    int bf = power;
    if (power < 0)
    {
        base = 1 / base;
        bf = -bf;
    }
    double ans = 1;

    while (bf > 0)
    {
        if (bf % 2 == 1)
        {
            ans *= base;
        }
        base *= base;
        bf = bf / 2;
    }
    return ans;
}

double practiceBinaryExpo(double base, int power)
{
    long binForm = power;
    if (power < 0)
    {
        base = 1 / base;
        binForm = -binForm;
    }

    double ans = 1;

    while (binForm > 0)
    {
        if (binForm % 2 == 1)
        {
            ans *= base;
        }

        base *= base;
        binForm /= 2;
    }
    return ans;
}

int main()
{
    cout << "The Binary Power is: " << practiceBinaryExpo(2, 10) << endl;
    
    cout << "The Power of " << normalPower(3, 3) << endl;
    cout << endl;
    cout << "The Binary Power is: " << binaryPower(2, 3) << endl;
    cout << "Hello, Muzammil Ali!";
    return 0;
}