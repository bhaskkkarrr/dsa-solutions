#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

void removeCycle(Node* head){
    Node* slow = head;
    Node* fast = head;
    bool isCycle = false;
    while(fast != NULL && fast -> next != NULL){
        slow = slow -> next;
        fast = fast -> next -> next;
        if(slow == fast){
            isCycle = true;
            break;
        }
    }
    if(isCycle){
        slow = head;
        Node* prev = NULL;
        while(slow != fast){
            slow = slow -> next;
            prev = fast;
            fast = fast -> next;
        }
        prev -> next = NULL;
        cout << "Cycle removed";
    }else{
        cout << "No Cycle exists";
    }

}
int main(){
    // Creating linked list: 1 -> 2 -> 3 -> 4 -> 5
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    // Creating a cycle: 5 -> 3
    head->next->next->next->next->next = head->next->next;
    Node* temp = head;
    
    removeCycle(head);
    
    while(temp != NULL){
        cout << temp-> data << " -> ";
        temp = temp -> next;
    }

    

    return 0;
}