#include <iostream>
#include <vector>
using namespace std;
int waterContainer(vector<int> hieght)
{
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

int main()
{
    vector<int> heigth = {5, 3, 2, 8, 9, 10, 3};
    cout << "The maxWater Container is :" << waterContainer(heigth) << endl;
    vector<int> heigth2 = {5, 3, 2, 8, 9, 1, 3};
    cout << "The maxWater Container is :" << waterContainerPractice(heigth2) << endl;

    cout << "Hello, Muzammil Ali!";
    return 0;
}