/*
 * @lc app=leetcode id=21 lang=cpp
 *
 * [21] Merge Two Sorted Lists
 *
 * https://leetcode.com/problems/merge-two-sorted-lists/
 */

// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
using namespace std;

class Solution {
public:

    // the function to merge the two lists
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        
        ListNode* temp_ptr1 = list1;
        ListNode* temp_ptr2 = list2;
        ListNode* current_ptr;

        // case 1
        // if both are null pointers just return null
        if ((temp_ptr1 == nullptr) && (temp_ptr2 == nullptr)) {
            return nullptr;
        }

        // case 2
        // if list1 are null pointers just return list2 as it is
        if (temp_ptr1 == nullptr) {
            temp_ptr2 = nullptr;
            return list2;
        }

        // case 3
        // if list2 are null pointers just return list1 as it is
        if (temp_ptr2 == nullptr) {
            temp_ptr1 = nullptr;
            return list1;
        }

        // case 4
        if ((temp_ptr1->next == nullptr) && (temp_ptr2->next == nullptr)) {
            if ((temp_ptr1->val) <= (temp_ptr2->val)) {
                list1->next = temp_ptr2;
                return list1;
            } else if ((temp_ptr1->val) > (temp_ptr2->val)) {
                list2->next = temp_ptr1;
                return list2;
            }
        }

        int flag; // 0 = top list , 1 = bottom list
        int flag2 = 0; // refernce point

        // case 5
        if ((temp_ptr1->next != nullptr) && (temp_ptr2->next == nullptr)) {

            // handling special cases
            if ((temp_ptr2->val) < (temp_ptr1->val)) {
                list2->next = list1;
                return list2;
            } else {
                flag = 0;
                temp_ptr1 = list1->next;
                current_ptr = list1;
                flag2 = 0;
            }
            //
        } else if ((temp_ptr1->next == nullptr) && (temp_ptr2->next != nullptr)){
            
            // handling special cases
            if ((temp_ptr1->val) < (temp_ptr2->val)) {
                list1->next = list2;
                return list1;
            } else {
                flag = 1;
                temp_ptr2 = list2->next;
                current_ptr = list2;
                flag2 = 1;
            }

        } else {
            // where the head should start..
            if ((temp_ptr1->val) <= (temp_ptr2->val)) {
                flag = 0;
                temp_ptr1 = list1->next;
                current_ptr = list1;
                flag2 = 0;
            } else if ((temp_ptr1->val) > (temp_ptr2->val)) {
                flag = 1;
                temp_ptr2 = list2->next;
                current_ptr = list2;
                flag2 = 1;
            }

        }
        while (1) {

            /*
            // break point
            if ((temp_ptr1 == nullptr) || (temp_ptr2 == nullptr)) {
                // get the last value to linked list

                // its on the opposite list
                if (flag == 0) {
                    current_ptr->next = temp_ptr2;
                } else if (flag == 1) {
                    current_ptr->next = temp_ptr1;
                } 
                break;
            }
            */


            // DEBUGGING code ---
            
            cout <<"current_ptr : " << current_ptr->val << "\n";
            cout <<"temp_ptr1 : " << temp_ptr1->val << "\n";
            cout <<"temp_ptr2 : " << temp_ptr2->val << "\n";
            cout << "flag : " << flag << "\n";
            cout << "\n";
            
            // --

            // flag = 0 means current ptr is on top list
            if (flag == 0) {
                if ((temp_ptr1->val) < (temp_ptr2->val)) {
                    current_ptr = current_ptr->next;
                    temp_ptr1 = temp_ptr1 -> next;
                    // if current node is null break off while merging
                    if (temp_ptr1 == nullptr) {
                        current_ptr->next = temp_ptr2;
                        break;
                    }
                    // flag does not change
                }
                else if ((temp_ptr1->val) >= (temp_ptr2->val)) {
                    current_ptr->next = temp_ptr2;
                    current_ptr = temp_ptr2; 
                    temp_ptr2 = temp_ptr2->next;
                    // if current node is null break off while merging
                    if (temp_ptr2 == nullptr) {
                        current_ptr->next = temp_ptr1;
                        break;
                    }
                    flag = 1; // flag changes we switched to the list2
                    continue;
                }
            }

            // flag = 1 means current ptr is on bottom list
            if (flag == 1) {
                if ((temp_ptr2->val) < (temp_ptr1->val)) {
                    current_ptr = current_ptr->next;
                    temp_ptr2 = temp_ptr2 -> next;
                    if (temp_ptr2 == nullptr) {
                        current_ptr->next = temp_ptr1;
                        break;
                    }
                    // flag does not change
                }
                else if ((temp_ptr2->val) >= (temp_ptr1->val)) {
                    current_ptr->next = temp_ptr1;
                    current_ptr = temp_ptr1; 
                    temp_ptr1 = temp_ptr1->next;
                    // if current node is null break off while merging
                    if (temp_ptr1 == nullptr) {
                        current_ptr->next = temp_ptr2;
                        break;
                    }
                    flag = 0; // flag changes we switched to the list1
                }

            }

        }

        // give back memory
        temp_ptr1 = nullptr;
        temp_ptr2 = nullptr;
        current_ptr = nullptr;

        if (flag2 == 0) {
            return list1;
        } else if (flag2 == 1) {
            return list2;
        }
        return nullptr;
    }

    
};
// @lc code=end

