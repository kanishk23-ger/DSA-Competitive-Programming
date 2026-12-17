#include<bits/stdc++.h>

/*
This is a Better Solution .

It involves storing the occurence of a key in an unordered hashmap.

Time Complexity - O(NlogN) + O(N) = O(NlogN)

Insertion and Find in map takes O(logN time for individual elements. Do that N Times .It becomes NlogN)
O(N) for iterating the array.

Space Complexity = O(N) Since there are atmost N/2 elements in our hash map. 

Given that a majority element exists. the space complecity of map in worst case can be O(N/2) only.

EX - nums = {1,1,1,2,3};
*/

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        
        map<int,int> mpp;
        for(auto it : nums) {
            mpp[it]++;
        }

        for(auto it : mpp) {
            if(it.second > nums.size()/2) {
                return it.first;
                
            }
        }

        return -1;
    }
};


/*
One Pass Optimal Solution

Time Complexity - O(N) To iterate the array N no of times.

Space Complexity - O(1). No new space is begin used except the nums. 

The intuition is to iterate the array. whenever a non major element is encountered. 
We decrease count by 1.

If the count becomes 0 .We assign the next number to be the major_element. 

Atlast the remaining major element becomes the answer. 
*/

#include<bits/stdc++.h>

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count =0;
        int major_element =0;

        for(auto num : nums) {

            if(count == 0) {
                major_element = num;
            }

            if(major_element == num) {
                count ++;
            }

            else {
                count --;
            }
        }

        return major_element;
    }
};