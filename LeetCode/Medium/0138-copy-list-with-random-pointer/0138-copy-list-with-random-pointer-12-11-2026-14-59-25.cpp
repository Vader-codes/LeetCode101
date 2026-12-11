/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        
        if(head == NULL)return nullptr;

        Node* temp = head;
        while(temp){
            Node* node = new Node(temp->val);
            node->next = temp->next;
            temp->next = node;
            temp = temp->next->next;
        }

        temp = head;
        while(temp){
            Node* copyNode = temp->next;
            
            if(temp->random){
                copyNode->random = temp->random->next;
            }else {
                copyNode->random = NULL;
            }
            temp = temp->next->next;
        }
        temp = head;
        Node* dummy = new Node(-1);

        Node* res = dummy;

        while(temp){
            res->next = temp->next;
            res = res->next;
            temp->next = temp->next->next;
            temp = temp->next;
        }
        return dummy->next;


    }
};