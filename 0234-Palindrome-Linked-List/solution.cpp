// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode() : val(0), next(nullptr) {}
//  *     ListNode(int x) : val(x), next(nullptr) {}
//  *     ListNode(int x, ListNode *next) : val(x), next(next) {}
//  * };
//  */
// class Solution {
// public:
//     bool isPalindrome(ListNode* head) {
//         if(head== NULL || head->next==NULL) return true;

//         ListNode* slow= head;
//         ListNode* fast=head;
        
//         stack<int>st;
//         while(fast!= NULL && fast->next!=NULL){
//         st.push(slow->val);
//         slow=slow->next;
//         fast=fast->next->next;  
//         }

//         if(fast!=NULL){
//             slow= slow->next;
//         }


//     while(slow !=NULL){
//         int top = st.top();
//         st.pop();
//         if(top != slow->val){
//             return false;
//         }
//         slow=slow->next;
//     }

//     return true;
//     }
// };

    // Step 1: Push first half values to stack
    // Step 2: Skip the middle element for odd-length
    // Step 3: Compare second half with stack

class Solution {
public:
    ListNode* ReverseList(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* next = NULL;

        while(curr != NULL) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }

    bool isPalindrome(ListNode* head) {
        if(head == NULL || head->next == NULL)
            return true;

        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* second = ReverseList(slow);
        ListNode* first = head;

        while(second != NULL) {
            if(first->val != second->val)
                return false;

            first = first->next;
            second = second->next;
        }

        return true;
    }
};
