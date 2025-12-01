#include <iostream>
using namespace std;
struct Node {
    char data;
    Node* next;
    Node* prev;
    Node(char val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

bool isPalindrome(Node* head) {
    if (head == nullptr || head->next == nullptr) {
        return true;
    }
    Node* left = head;
    Node* right = head;
    while (right->next != nullptr) {
        right = right->next; 
    }

    while (left != right && left->prev != right) {  //left->prev!=right isliye coz for even node LL , left and right cross kr jate hai so to clear that we do this 
        
        if (left->data != right->data) {
            return false;
        }
        left = left->next; 
        right = right->prev; 
    }
    return true;
}


void append(Node*& head, Node*& tail, char data) {
    Node* newNode = new Node(data);
    if (head == nullptr) {
        head = newNode;
        tail = newNode;
    } else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
}

int main() {
    
    Node* head1 = nullptr;
    Node* tail1 = nullptr;
    append(head1, tail1, 'l');
    append(head1, tail1, 'e');
    append(head1, tail1, 'v');
    append(head1, tail1, 'e');
    append(head1, tail1, 'l');

    cout << "List 1 (level) is palindrome: " 
         << (isPalindrome(head1) ? "Yes" : "No") << endl;

    Node* head2 = nullptr;
    Node* tail2 = nullptr;
    append(head2, tail2, 'n');
    append(head2, tail2, 'o');
    append(head2, tail2, 'n');
    append(head2, tail2, 'e');

    cout << "List 2 (none) is palindrome: " 
         << (isPalindrome(head2) ? "Yes" : "No") << endl;

    return 0;
}