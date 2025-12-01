#include <iostream>
using namespace std;
struct DNode {
    int data;
    DNode* next;
    DNode* prev;

    DNode(int val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};
int findDoublySize(DNode* head) {
    int count = 0;
    DNode* temp = head;
    while (temp != nullptr) {
        count++;
        temp = temp->next;
    }
    return count;
}

struct CNode {
    int data;
    CNode* next;

    CNode(int val) {
        data = val;
        next = nullptr;
    }
};
int findCircularSize(CNode* head) {
    if (head == nullptr) {
        return 0;
    }
    int count = 0;
    CNode* temp = head;
    do {
        count++;
        temp = temp->next;
    } while (temp != head); 

    return count;
}

int main() {
    //for doubly linked list
    cout << "Doubly Linked List" << endl;
    DNode* dHead = new DNode(10);
    DNode* dNode2 = new DNode(20);
    DNode* dNode3 = new DNode(30);

    dHead->next = dNode2;
    dNode2->prev = dHead;
    dNode2->next = dNode3;
    dNode3->prev = dNode2;

    cout << "List: 10 <-> 20 <-> 30" << endl;
    cout << "Size: " << findDoublySize(dHead) << endl;
    cout << endl;


    // for circular linked list
    cout << " Circular Linked List "<< endl;
    CNode* cHead = new CNode(100);
    cHead->next = new CNode(200);
    cHead->next->next = new CNode(300);
    cHead->next->next->next = new CNode(400);
    
    cHead->next->next->next->next = cHead;   //connecting last node to head circularbanane ke liye 

    cout << "List: 100 -> 200 -> 300 -> 400 -> (head)" << endl;
    cout << "Size: " << findCircularSize(cHead) << endl;

    return 0;
}