// Demonstrates complexity examples, recursion, searching, sorting, and majority candidates.
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

// Boyer–Moore voting returns a candidate; callers must verify its frequency
// when the input is not guaranteed to contain a majority element.
int majorityCandidate(const vector<int> &arr)
{
    int candidate = 0;
    int count = 0;
    for (int num : arr)
    {
        if (count == 0)
        {
            candidate = num;
            count = 1;
        }
        if (num == candidate)
        {
            count++;
        }
        else
        {
            count--;
        }
    }
    return candidate;
}

int fact(int n)
{
    if (n == 0)
    {
        return 1;
    }
    else
    {
        return n * fact(n - 1);
    }
}

int fibb(int n)
{
    if (n == 0 || n == 1)
    {
        return n;
    }
    else
    {
        return fibb(n - 1) + fibb(n - 2);
    }
}
int main()
{
    // O(1) - Constant time complexity
    int n = 10;                // Example input
    int ans = n * (n + 1) / 2; // O(1) - Constant time complexity
    cout << "The sum of first " << n << " natural numbers is: " << ans << endl;

    // O(n) - Linear time complexity
    // Example 1;
    int arr[] = {1, 2, 3, 4, 5}; // Example array
    int currentSum = 0;
    int maxSum = arr[0];
    int size = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < size; i++)
    {
        currentSum += arr[i]; // O(n) - Linear time complexity
        maxSum = max(maxSum, currentSum);
        if (currentSum < 0)
        {
            currentSum = 0; // Reset current sum if it becomes negative
        }
    }
    cout << "The maximum subarray sum is: " << maxSum << endl;

    // Example 2;
    int arr1[] = {1, 2, 3, 4, 5}; // Example array
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int target = 5; // Example target sum
    bool found = false;
    for (int i = 0; i < size1; i++)
    {
        if (arr1[i] == target)
        {
            cout << "Target found at index: " << i << endl;
            found = true;
            break;
        }
    }
    if (!found)
    {
        cout << "Target not found in the array." << endl;
    }

    vector<int> arr2 = {1, 2, 3, 4, 5, 2, 2}; // Example array with a majority element
    cout << "The majority candidate is: " << majorityCandidate(arr2) << endl;

    int bubbleSortArr[] = {5, 2, 9, 1, 5, 6}; // Example array for bubble sort
    int bubbleSize = sizeof(bubbleSortArr) / sizeof(bubbleSortArr[0]);

    for (int i = 0; i < bubbleSize - 1; i++)
    {
        for (int j = 0; j < bubbleSize - i - 1; j++)
        {
            if (bubbleSortArr[j] > bubbleSortArr[j + 1])
            {
                swap(bubbleSortArr[j], bubbleSortArr[j + 1]);
            }
        }
    }
    cout << "the sorted array is :";
    for (int i = 0; i < bubbleSize; i++)
    {
        // Print the sorted values after bubble sort.
        cout << bubbleSortArr[i] << " ";
    }
    cout << endl;
    cout << "Factorial through recursion is : " << fact(5) << endl;
    cout << "Fibonacci through recursion is : " << fibb(10) << endl;
    // The program performs constant work and prints one greeting.
    cout << "Hello, Muzammil Ali!";
    cout << "Hello, Muzammil Ali!";
    return 0;
}
