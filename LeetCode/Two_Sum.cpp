/*
This is a placeholder for the Two Sum problem solution in C++.
The problem is to find two numbers in an array that add up to a specific target.

To compile: g++ -std=c++17 Two_Sum.cpp -o Two_Sum
To run: ./Two_Sum

Author: Zane Francis
*/

#include <iostream>
#include <vector>
using namespace std;

vector<int> twoSum(vector<int> list_numbers, int target) {
    // two pointers left and right
    int left_ptr = 0;
    int right_ptr = 0;
    // loop through the list once for left pointer
    for (int i = 0; i < list_numbers.size(); i++) {
        left_ptr = i;
        // loop through the list again for right pointer
        for (int j = i + 1; j < list_numbers.size(); j++) {
            right_ptr = j;
            // Condtional to find target sum
            if (list_numbers[left_ptr] + list_numbers[right_ptr] == target) {
                return {left_ptr, right_ptr};
            }
        }
    }
    return {};
}


int main() {
    vector<int> list_numbers = {2,7,11,15};
    int target = 9;
    vector<int> result = twoSum(list_numbers, target);
    cout << "Indices: " << result[0] << ", " << result[1] << endl;
    return 0;
}