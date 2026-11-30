/*
 * @lc app=leetcode id=14 lang=cpp
 *
 * [14] Longest Common Prefix
 *
 * https://leetcode.com/problems/longest-common-prefix/
 */

#include <iostream>
#include <vector>
#include <string>
using namespace std;

// @lc code=start
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        int smallest_element_size = strs[0].size();

        // find the smallest element size of the vector
        for (const string &x : strs) {
            if (x.size() < smallest_element_size) {
                smallest_element_size = x.size();
            }
        }

        // matching size
        int matching_size = 0;

        // flag to stop
        int flag = 0;

        // index
        int i = 0;

        char current_character = '\0';

        for (int j = 0; j < smallest_element_size; j++) {


            for (const string &x : strs) {

                // if we are starting .. then assign the ith index as the
                // first character to compare against
                if (current_character == '\0') {
                    current_character = x[i];
                    continue;
                }

                // continue to compare the ith craracter of the current word and
                // the previous word

                // if they are not equal we found the mathcing length
                if (current_character != x[i]) {
                    // set the flag to stop the entire process
                    flag = 1;
                    break;
                }

            }

            // reset current character to NULL so we can start from the next 
            // character
            current_character = '\0';

            // the next character of the selected word
            i++;

            // DEBUG
            //cout << (int)current_character << " ";
            
            // if it is supposed to stop then stop
            if (flag == 1) {
                break;
            }  

            // if entire vector elemsts ith character matches then 
            // increment the matching length by 1
            matching_size++;
        }

        return strs[0].substr(0, matching_size);
    }
};
// @lc code=end
