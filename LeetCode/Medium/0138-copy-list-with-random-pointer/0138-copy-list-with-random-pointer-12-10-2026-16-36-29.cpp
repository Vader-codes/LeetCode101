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
         if (!head) return nullptr;
        unordered_map<Node* , Node*>mp;

        for(Node* t = head; t; t = t->next){
            mp[t] = new Node(t->val);
        }

        for(Node*t= head; t; t=t->next){
            mp[t]->next = t->next ? mp[t->next]: nullptr;
            mp[t]->random = t->random ? mp[t->random] : nullptr;
        }

        return mp[head];
    }
};