/*
This is a Leetcode problem that involves finding Palindromic substrings in a string.

To compile: g++ -std=c++17 Palindromic_Substring.cpp -o Palindromic_Substring
To run: ./Palindromic_Substring

Author: Zane Francis
*/
#include <iostream>
#include <vector>
#include <string>

// Function to check for palindrome
bool is_palindrome (std::string input_string){
    // Pointers 
    int left_ptr = 0;
    int right_ptr = input_string.length() - 1;
    // Check for palindrome
    while (left_ptr < right_ptr) {
        if (input_string[left_ptr] != input_string[right_ptr]) {
            return false;
        }
        left_ptr++;
        right_ptr--;
    }
    return true;
    
}

// Function to find longest palindromic substring
std::string longest_palindromic_substring(std::string input_string){
    std::string longest_palindromic_substring = "";
    int string_length = input_string.length();
    // Check for palindromic substrings
    for (int i =0 ; i < string_length; i++) {
        for (int j = 0; j < string_length; j++) {
            // Get the substring
            std::string substring = input_string.substr(i, j - i + 1);
            if (is_palindrome(substring) && substring.length() > longest_palindromic_substring.length()) {
                longest_palindromic_substring = substring;
            }
        }
    }
    return longest_palindromic_substring;
}


// Main function for implementing program
int main() {
    std::string input_string = "forgeeksskeegfor"; 
    std::string longest_palindrome = "";
    // Call longest palindromic substring function
    longest_palindrome = longest_palindromic_substring(input_string);
    // Print the longest palindromic substring
    std::cout << "The longest palindromic substring is: " << longest_palindrome << std::endl;
    return 0;
}