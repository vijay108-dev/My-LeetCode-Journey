// 852. Peak Index in a Mountain Array

// Medium

// You are given an integer mountain array arr of length n where the values increase to a peak element and then decrease.
// Return the index of the peak element.
// Your task is to solve it in O(log(n)) time complexity.

// Example 1:
// Input: arr = [0,1,0]
// Output: 1
// Example 2:
// Input: arr = [0,2,1,0]
// Output: 1
// Example 3:
// Input: arr = [0,10,5,2]
// Output: 1

// Constraints:
// 3 <= arr.length <= 105
// 0 <= arr[i] <= 106
// arr is guaranteed to be a mountain array.

// class Solution {
// public:
//     int peakIndexInMountainArray(vector<int>& arr) 
//     {
//         int start=0,end=arr.size()-1;
//         while(start<=end) 
//         {
//             // int mid = start+(end-start) / 2; error so resolve this
//             int mid = end+(start-end)/2;

//             // Check if mid is the peak
//             if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]) 
//             {
//                 return mid;
//             }
//             // If increasing move right
//             else if(arr[mid]<arr[mid+1]) 
//             {
//                 start = mid+1;
//             }
//             // If decreasing move left
//             else 
//             {
//                 end = mid-1;
//             }
//         }

//         return -1; // Should never reach here for a valid mountain array
//     }
// };

#include <iostream>
#include <vector>
using namespace std;
int peakIndexInMountainArray(vector<int>& arr) 
{
    int start=0;
    int end=arr.size()-1;
    while(start<=end) 
    {
        int mid=start+(end-start)/2;
        if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]) 
        {
            return mid;
        }
        else if(arr[mid] < arr[mid+1]) 
        {
            start = mid+1;
        }
        else 
        {
            end = mid-1;
        }
    }
    return -1;
}
int main() 
{
    vector<int>arr={0,2,5,7,4,1};
    cout<<peakIndexInMountainArray(arr)<<endl;

    return 0;
}

// TC: O(log n)
// SC: O(1)