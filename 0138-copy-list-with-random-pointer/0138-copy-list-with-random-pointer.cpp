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
    
    void insertCopyinBetween(Node *head){
        Node *temp=head;
        while(temp!=NULL){
        Node *copy=new Node(temp->val);
        copy->next=temp->next;
        temp->next=copy;
        temp=temp->next->next;
        }
    }


    void connectRandompointer(Node *head){
        Node *temp=head;
        while(temp!=NULL){
            Node *copynode=temp->next;

            if(temp->random)
               copynode->random=temp->random->next;
            else
               copynode->random=nullptr;
            
            temp=temp->next->next;
        }

    }

    Node *getdeepCopyList(Node *head){
        Node *dummynode=new Node(-1);
        Node *res=dummynode;
        Node *temp=head;

        while(temp!=NULL){
            res->next=temp->next;
            res=res->next;
            temp->next=temp->next->next;
            temp=temp->next;
        }

        return dummynode->next;
    }

    Node* copyRandomList(Node* head) {
        insertCopyinBetween(head);
        connectRandompointer(head);
        return getdeepCopyList(head);
    }
};