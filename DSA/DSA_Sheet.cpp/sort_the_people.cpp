#include <iostream>
#include <map>
#include <vector>
using namespace std;
int main()
{
    vector<string> names = {"Mary", "John", "Emma"};
    vector<int> heights = {180,165,170};
    map<int, string> m;
    for (int i = 0; i < names.size(); i++)
    {
        m[heights[i]] = names[i];
    }
    sort(heights.begin(), heights.end());
    int j = names.size() - 1;
    int i = 0;
    while (i < names.size())
    {
        names[i] = m[heights[j]];
        i++;
        j--;
    }
}