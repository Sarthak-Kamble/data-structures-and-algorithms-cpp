/**
 * Two Sum II - Input Array is Sorted
 * LeetCode: https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/description/
 * Author: Sarthak Kamble
 
   Example array:  
   Input: [2, 7, 11, 15]
   target = 9
   Output: [1, 2] 

*/

#include <iostream>
#include <vector>

using namespace std;

vector <int> twoSumTwo(vector <int>& nums, int target){

    int head = 0;
    int tail = nums.size() - 1;

    while (head < tail){

        int sum = nums[head] + nums[tail];

        if(sum == target){
            return {
                head + 1, 
                tail + 1
            };
        }

        if(sum > target){
            tail--;
        } else if(sum < target){
            head++;
        }


    }

    return {};

}

int main(){

    vector <int> test_arr {2, 7, 11, 15};
    int target = 9;

    vector <int> res = twoSumTwo(test_arr, target);

    cout << "Input Array: \n";
    
    for(int i = 0; i < test_arr.size(); i++){
        cout << test_arr[i] << " ";
    }

    cout << "\n";

    for(int i = 0; i < res.size(); i++){
        cout << res[i] << " ";
    }

}