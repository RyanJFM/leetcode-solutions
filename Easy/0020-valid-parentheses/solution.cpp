#include <string>
#include <cstdlib>
#include <iostream>
#include <stack>
using namespace std;


class Solution {
public:
    bool isValid(string s) {

        // stack to store what parantherese to close
        stack<char> characters;

        // add somthin to the first layer of the stack 
        // so no error at ')' situation
        characters.push('n');

        // track values
        float value = 0;

        // size of the string
        float size_of_array = s.size();

        // iterate over the vector
        for (const char &x : s) {

            if (x == '(') {
                value += 1;
                characters.push('(');
            }

            else if (x == ')') {
                value -= 1;

                if (characters.top() != '(' || characters.top() == 'n') {
                    return false;
                }
                characters.pop(); 
            }

            else if (x == '{') {
                value += 2;
                characters.push('{');
            }

            else if (x == '}') {
                value -= 2;
                if (characters.top() != '{' || characters.top() == 'n') {
                    return false;
                }
                characters.pop();  
            }

            else if (x == '[') {
                value += 3;
                characters.push('[');
            }

            else if (x == ']') {
                value -= 3;
                if (characters.top() != '[' || characters.top() == 'n') {
                    return false;
                } 
                characters.pop();  
            }
        }
        if (value == 0) {
            return true;
        }
        else {
            return false;
        }
    }
};