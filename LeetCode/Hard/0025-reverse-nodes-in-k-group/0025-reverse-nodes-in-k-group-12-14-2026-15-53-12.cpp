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
class Solution {
    private:
    ListNode* reverseList(ListNode* temp){
        ListNode* prev = NULL;
        while(temp){
            ListNode* next = temp->next;
            temp->next = prev;
            prev = temp;
            temp = next;
        }

        return prev;
    }

    private:
    ListNode* kthNode(ListNode* head, int k){
        int c =1;

        while( head && c != k){
                 c++;
                 head = head->next;
        }
        return head;
    }
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        

        if(head == NULL || !head->next)return head;

        ListNode* temp = head;
        ListNode* prev = NULL;

        while(temp){
            // step 1 : find the kth node
            ListNode* kth_node = kthNode(temp, k);

            // if node is null nothing to reverse
            if(!kth_node){
                if(prev){
                    prev->next = temp;
                    break;
                }
            }else{
                // we found the kthnode
                ListNode* next = kth_node->next;
                kth_node->next = nullptr;
                ListNode* newHead = reverseList(temp);

                if(head == temp){
                    head = newHead;
                }else{
                    prev->next = newHead;
                    
                }
                prev = temp;
                temp = next;
            }
        }
            return head;
    }
};