#include <iostream>
#include <vector>
using namespace std;
vector<int> searchRange(vector<int> &nums, int target)
{
    vector<int> arr;
    if ((nums.size() == 0) || (nums.size() == 1 && nums[0] != target))
    {
        arr.push_back(-1);
        arr.push_back(-1);
        return arr;
    }
    if (nums.size() == 1 && nums[0] == target)
    {
        arr.push_back(0);
        arr.push_back(0);
        return arr;
    }
    int s = 0;
    int e = nums.size() - 1;
    int mid;
    int ans = 0;
    while (s <= e)
    {
        mid = (s + (e - s) / 2);
        if (nums[mid] > target)
        {
            e = mid - 1;
        }
        else if (nums[mid] < target)
        {
            s = mid + 1;
        }
        else if (s == e && nums[mid] == target)
        {
            arr.push_back(s);
            s = ans + 1;
            e = nums.size() - 1;
            cout << s << " " << e << endl;
            break;
        }
        else if (nums[mid] == target)
        {
            ans = mid;
            e = mid;
        }
        // cout << "rere" << endl;
    } 
    if (arr.empty())
    {
        return {-1, -1};
    }
    else
    {
        return arr;
    }
}
int main(int argc, char const *argv[])
{
    vector<int> arr = {2,2};
    int target = 2;
    searchRange(arr,2);
    // cout << searchRange(arr,target)[0] << " " << searchRange(arr,target)[1] << endl;
    return 0;
}
