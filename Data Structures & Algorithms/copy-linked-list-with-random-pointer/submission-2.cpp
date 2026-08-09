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
        if (head == nullptr) return nullptr;

        unordered_map<Node*, Node*> hashMap;

        Node* ptr = head;
        Node* newhead = nullptr;

        while(ptr != nullptr){
            Node* current_ptr = new Node(ptr->val);
            if (ptr == head){
                newhead = current_ptr;
            }

            hashMap[ptr] = current_ptr;
            ptr = ptr->next;
        }

        ptr = head;
        while (ptr != nullptr){
            if (ptr->next != nullptr) hashMap[ptr]->next = hashMap[ptr->next];
            if (ptr->random != nullptr) hashMap[ptr]->random = hashMap[ptr->random];

            ptr = ptr->next;
        }

        return newhead;
    }
        
};
