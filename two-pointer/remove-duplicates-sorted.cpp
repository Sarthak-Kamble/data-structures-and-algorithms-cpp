/**
 * Remove Duplicates from Sorted Array
 * LeetCode: https://leetcode.com/problems/remove-duplicates-from-sorted-array/description/
 * Author: Sarthak Kamble
 
   Example array:  
   Input: [0, 0, 1, 1, 2, 2, 3]
   Output: 3

*/

#include <iostream>
#include <vector>

using namespace std;

int removeDuplicates(vector<int>& nums){

    int head = 0;
    int unique = 1;
    int pointer = head + 1;

    while(pointer < nums.size()){

        if(nums[pointer] == nums[pointer - 1]){
            pointer++;
            continue;
        }

        nums[head + 1] = nums[pointer];
        head++;
        unique++;
        pointer++;

    }

    return unique;

}

int main(){

    vector <int> test_arr {0, 0, 1, 1, 2, 2, 3, 3, 4, 5, 6};   
    // * Unique Elements after removing duplicates: [0, 1, 2, 3, 4, 5, 6] Total 7 Unique elements

    int res = removeDuplicates(test_arr);

    cout << "Result: " << res;

    return 0;

}