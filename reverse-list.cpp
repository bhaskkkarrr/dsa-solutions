#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = NULL;
    }
};
class List{
    Node* head;
    Node* tail;

    public:
    List(){
        head = tail = NULL;
    }
    
    
    void print_list(){
        Node* temp = head;
        if(head == NULL){
            cout << "List is empty :)";
            return;
        }
        while(temp != NULL){
            cout << temp -> data << " -> ";
            temp = temp -> next;
        }
        cout << "NULL\n";
    }
    void push_back(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
            return;
        }else{
            tail -> next = newNode;
            tail = newNode;
        }
    }

    Node* reverseList(){
        Node* prev = NULL;
        Node* curr = head;
        Node* next = NULL;

        while(curr != NULL){
            next = curr -> next;
            curr -> next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }
};
int main(){
    List ll;
    ll.push_back(10);
    ll.push_back(20);
    ll.push_back(30);
    ll.push_back(40);
    ll.push_back(50);
    cout << "List before:\n";
    ll.print_list();

    Node* newHead = ll.reverseList();

    cout << "Reversed List: \n";
    Node* temp = newHead;
    while(temp != NULL){
        cout << temp -> data << " -> ";
        temp= temp -> next;
    }
    cout << "NULL\n";
    return 0;
}