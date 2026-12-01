// Practices exponentiation and maximum profit from one stock transaction.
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

int bestBuy(int arr[], int size)
{
    // Track the lowest purchase price and the best profit seen so far.
    int bestBuy = arr[0];
    int maxProfit = 0;
    for (int i = 1; i < size; i++)
    {
        if (arr[i] < bestBuy)
        {
            bestBuy = arr[i];
        }
        else if (arr[i] - bestBuy > maxProfit)
        {
            maxProfit = arr[i] - bestBuy;
        }
    }
    return maxProfit, bestBuy;
}

int sellAndBuy(int arr[], int size)
{
    // Return the maximum profit from buying before selling exactly once.
    int bestBuy = arr[0], maxProfit = 0;
    for (int i = 1; i < size; i++)
    {
        if (arr[i] < bestBuy)
        {
            bestBuy = arr[i];
        }
        else if (arr[i] - bestBuy > maxProfit)
        {
            maxProfit = arr[i] - bestBuy;
        }
    }
    return maxProfit;
}

int bestBuyPractice(int arr[], int size)
{
    int bestBuy = arr[0], maxProfit = 0;
    for (int i = 1; i < size; i++)
    {
        if (arr[i] < bestBuy)
        {
            bestBuy = arr[i];
        }
        else if (arr[i] - bestBuy > maxProfit)
        {
            maxProfit = arr[i] - bestBuy;
        }
    }
    return maxProfit;
}
int main()
{
    cout << "The Binary Power is: " << practiceBinaryExpo(2, 10) << endl;

    cout << "The Power of " << normalPower(3, 3) << endl;
    cout << endl;
    cout << "The Binary Power is: " << binaryPower(2, 3) << endl;
    cout << endl;
    int arr[] = {7, 1, 5, 3, 6, 4};
    cout << "The Best Buy is: " << bestBuy(arr, 6) << endl;
    cout << endl;
    int arr1[] = {10, 4, 6, 2, 8, 3, 12, 5, 1};
    int size = sizeof(arr1) / sizeof(arr1[0]);
    cout << "The Best Buy is : " << sellAndBuy(arr1, size) << endl;
    cout << "The Max Profit sell is : " << sellAndBuy(arr1, size) << endl;

    cout << "Hello, Muzammil Ali!";
    return 0;
}
