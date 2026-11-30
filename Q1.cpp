// Q1. Given an integer array, check if it contains any duplicates using hash set.
// Input: nums = [1, 2, 3, 1]
// Output: true

#include<iostream>
#include<unordered_set>
using namespace std;

int main()
{
    int nums[]={1,2,3,1};
    int n=4;

    unordered_set<int> s;

    for(int i=0;i<n;i++)
    {
        if(s.find(nums[i])!=s.end())
        {
            cout<<"true";
            return 0;
        }

        s.insert(nums[i]);
    }

    cout<<"false";

    return 0;
}