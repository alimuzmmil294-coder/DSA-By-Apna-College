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
int main()
{
    cout << "The Power of " << normalPower(3, 3) << endl;
    cout << "Hello, Muzammil Ali!";
    return 0;
}