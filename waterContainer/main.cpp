// Compares brute-force and two-pointer approaches to the container problem.
#include <iostream>
#include <vector>
using namespace std;
int waterContainer(vector<int> hieght)
{
    // Check every pair of vertical lines and keep the largest area.
    int maxWater = 0;
    for (int i = 0; i < hieght.size(); i++)
    {
        for (int j = i + 1; j < hieght.size(); j++)
        {
            int w = j - i;
            int ht = min(hieght[i], hieght[j]);
            int area = w * ht;
            maxWater = max(maxWater, area);
        }
    }
    return maxWater;
}

int waterContainerPractice(vector<int> height)
{
    // A second quadratic implementation of the same area calculation.
    int maxWater = 0;
    for (int i = 0; i < height.size(); i++)
    {
        for (int j = i + 1; j < height.size(); j++)
        {
            int width = j - i;
            int ht = min(height[i], height[j]);
            int area = ht * width;
            maxWater = max(maxWater, area);
        }
    }
    return maxWater;
}

int waterContainerOptimized(vector<int> height)
{
    // The two-pointer approach reduces the search to linear time.
    int water = 0;
    int lefts = 0;
    int rights = height.size() - 1;
    while (lefts < rights)
    {
        int width = rights - lefts;
        int ht = min(height[lefts], height[rights]);
        int area = width * ht;
        water = max(water, area);

        height[lefts] < height[rights] ? lefts++ : lefts--;
    }
    return water;
}

int main()
{
    vector<int> heigth = {5, 3, 2, 8, 9, 10, 3};
    cout << "The maxWater Container is :" << waterContainer(heigth) << endl;
    vector<int> heigth2 = {5, 3, 2, 8, 9, 1, 3};
    cout << "The maxWater Container(practice) is :" << waterContainerPractice(heigth2) << endl;
    vector<int> heigth3 = {5, 3, 2, 8, 9, 1, 3, 10, 18, 14, -1};
    cout << "The maxWater Container through optimized way is :" << waterContainerPractice(heigth3) << endl;

    cout << "Hello, Muzammil Ali!";
    cout << "Hello, Muzammil Ali!";
    cout << "Hello, Muzammil Ali!";
    cout << "Hello, Muzammil Ali!";
    return 0;
}
