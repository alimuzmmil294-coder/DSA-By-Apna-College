// Practice functions for arithmetic, factorials, combinations, and primes.
#include <iostream>
#include <cstdlib>
using namespace std;

// Adds two numbers and prints the result.
double add(double a, double b)
{
    return a + b;
}

// Prints the smaller of two integers.
int minOfTwo(int a, int b)
{
    return a < b ? a : b;
}

// Calculates the factorial of a number and prints it.
int Fact(int n)
{
    int fact = 1;
    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }
    return fact;
}

int sumOfDigits(int num)
{
    // Add each decimal digit, including digits from negative inputs.
    num = abs(num);
    int sum = 0;
    while (num > 0)
    {
        sum += num % 10;
        num /= 10;
    }
    return sum;
}
/**
 * Calculates the binomial coefficient (N choose R) using factorials.
 * Formula: C(N, R) = N! / (R! * (N - R)!)
 *
 * @param N Total number of items
 * @param R Number of items to choose
 * @return int The resulting combination value (returns 0 if input is invalid)
 */
int combination(int N, int R)
{
    // Step 1: Validate inputs to ensure R is within valid bounds (0 <= R <= N)
    if (N < R || N < 0 || R < 0)
    {
        cout << "Invalid input: R must be between 0 and N." << endl;
        return 0;
    }

    int totalN = 1;
    int totalR = 1;

    // Step 2: Calculate the factorial of N (N!)
    for (int i = 1; i <= N; i++)
    {
        totalN *= i;
    }
    cout << "The factorial of " << N << " is " << totalN << endl;

    // Step 3: Calculate the factorial of R (R!)
    for (int i = 1; i <= R; i++)
    {
        totalR *= i;
    }
    cout << "The factorial of " << R << " is " << totalR << endl;

    // Step 4: Calculate the factorial of (N - R)
    int totalSubR = 1;
    int subtractedR = N - R;
    for (int i = 1; i <= subtractedR; i++)
    {
        totalSubR *= i;
    }
    cout << "The factorial of N - R is :" << totalSubR << endl;

    // Step 5: Compute the denominator: R! * (N - R)!
    int multipliedRandN = totalR * totalSubR;
    cout << "The total N multiplied with R is :" << multipliedRandN << endl;
    cout << "N is :" << N << " and R is :" << R << endl;

    // Step 6: Compute the final combination result: N! / (R! * (N - R)!)
    int result = totalN / multipliedRandN;
    cout << "The final result is: " << result << endl;

    return result;
}

bool primeOrNot(int n)
{
    // Test divisors only up to the square root of n.
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}

void printAllPrimeNumbers(int n){
    // Check each integer from 2 through n and print the primes.
    for (int i = 1; i <= n; i++)
    {
        if (i <= 1)
        {
            continue;
        }

        bool isPrime = true;
        for (int j = 2; j * j <= i; j++)
        {
            if (i % j == 0)
            {
                isPrime = false;
                break;
            }
        }

        if (isPrime)
        {
            cout << "the prime numbers from 1 to n are: " << i << endl;
        }
    }
}

void fibonaccir(int n){
    // Print the first n Fibonacci values.
    int first =0;
    int second = 1;
    for (int i = 0; i < n; i++)
    {
        cout << first << " ";
        int next = first + second;
        first = second;
        second = next;
    }
    cout << endl;
}

// Program entry point: demonstrates basic arithmetic and utility functions.
int main()
{
    // Run selected function exercises; other calls remain commented for practice.
    cout << primeOrNot(4) << endl;
    cout << primeOrNot(5) << endl;

    printAllPrimeNumbers(11);

    // Example: add two numbers.
    // cout << add(5, 10);
    // add(29, 32);
    cout << endl;

    // Example: compare two numbers.
    // minOfTwo(29, 32);
    cout << endl;

    // Example: compute factorial.
    // Fact(5);

    combination(6, 2);
    cout << endl;

    cout << endl;

    // Final greeting.
    cout << "Hello, Muzammil Ali!";
    cout << "Hello, Muzammil Ali!";
    cout << "Hello, Muzammil Ali!";
    cout << "Hello, Muzammil Ali!";
    return 0;
}
