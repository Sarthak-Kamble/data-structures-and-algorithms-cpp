/**
 * Squares of a Sorted Array
 * LeetCode: https://leetcode.com/problems/squares-of-a-sorted-array/description/
 * Author: Sarthak Kamble
 
   Example array:  
   Input:  [-4, -1, 0, 3, 10]
   Output: [0, 1, 9, 16, 100]

*/

#include <iostream>
#include <vector>

using namespace std;

vector <int> squaringSortedArrays(vector <int>& nums){

    // Squaring the array
    for(int i = 0; i < nums.size(); i++){
        nums[i] = nums[i] * nums[i];
    }
    
    
    int head = 0;
    int tail = nums.size() - 1;
    vector <int> result (nums.size());

    // Squared array: [16, 1, 0, 9, 100]

    for(int pos = nums.size() - 1; pos >= 0; pos--){
        if(nums[head] > nums[tail]){
            result[pos] = nums[head];
            head++;
        } else {
            result[pos] = nums[tail];
            tail--;
        }

    }

    return result;

}

int main(){

    vector <int> test_arr {-4, -1, 0, 3, 10};

    vector <int> res = squaringSortedArrays(test_arr);

    for(int i = 0; i < res.size(); i++){
        cout << res[i] << " ";
    }


    return 0;

}