#include<iostream>
using namespace std;

int searchInsert(int nums[], int target) {
        int s = 0;
        int e = 4;
        int mid = (s+(e-s)/2);
        int ans = 0;
        while(s<=e){
            if(nums[mid] == target){
                return mid;
            }
            else if(s==e && nums[mid] > target){
                ans = s-1;
            }
            else if(s==e && nums[mid] < target){
                ans = s+1;
            }
            else if(nums[mid] < target){
                s = mid+1;
            }
            else{
                e = mid-1;
            }
            mid = (s+(e-s)/2);
        }
        return ans;
    }

int main(){
    int arr[4] = {1,3,5,6};
    cout<<searchInsert(arr,2)<<endl;
}



class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int s = 0;
        int e = nums.size()-1;
        int mid = (s+(e-s)/2);
        int ans = 0;
        while(s<=e){
            if(nums[mid] == target){
                return mid;
            }
            else if(s==e && nums[mid] > target){
                ans = s-1;
            }
            else if(s==e && nums[mid] < target){
                ans = s+1;
            }
            else if(nums[mid] < target){
                s = mid+1;
            }
            else{
                e = mid-1;
            }
            mid = (s+(e-s)/2);
        }
        return ans;
    }
};