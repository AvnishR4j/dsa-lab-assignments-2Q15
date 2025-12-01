#include<iostream>
using namespace std;

class node {
public: 
    int data;
    node* next;

    node(int val) {
        data = val;
        next = nullptr; 
    }
};

node* findmid(node* head) {
    if (head == nullptr || head->next == nullptr) {
        return head;
    }
    node* slow = head;
    node* fast = head;
    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
    }
    
    return slow;
}

int main() {
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(3);
    head->next->next->next = new node(4);
    node* x = findmid(head);
    if (x != nullptr) {
        cout << "The data of the middle point is: " << x->data;
    } else {
        cout << "The list is empty.";
    }
    
    return 0;
}