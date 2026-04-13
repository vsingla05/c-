#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> nums1 = {1,2,3,0,0,0};
    vector<int> nums2 = {2,5,6};
    

    if (m == 0 || n == 0)
    {
        return;
    }
    int i = n;
    int j = 0;
    while (i < m && j < n)
    {
        nums1[i] = nums2[j];
        i++;
        j++;
    }
    i = 0;
    int ans = n;
    while (i < m)
    {
        if (i >= ans && nums1[ans] < nums1[i])
        {
            swap(nums1[i], nums1[ans]);
        }
        else
        {
            swap(nums1[ans], nums1[i]);
        }
        i++;
    }
}