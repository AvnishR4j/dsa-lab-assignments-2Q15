#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *prev, *next;
    Node(int v) : data(v), prev(nullptr), next(nullptr) {}
};

class CircularDoubly {
    Node *head;
public:
    CircularDoubly(): head(nullptr) {}

    bool empty() const { return head == nullptr; }

    // display forward
    void display() const {
        if (!head) { cout << "List is empty\n"; return; }
        Node* cur = head;
        do {
            cout << cur->data << " ";
            cur = cur->next;
        } while (cur != head);
        cout << "\n";
    }

    // search returns pointer to node (or nullptr)
    Node* search(int x) const {
        if (!head) return nullptr;
        Node* cur = head;
        do {
            if (cur->data == x) return cur;
            cur = cur->next;
        } while (cur != head);
        return nullptr;
    }

    // insert as first node
    void insertFirst(int x) {
        Node* node = new Node(x);
        if (!head) {
            node->next = node->prev = node;
            head = node;
            return;
        }
        Node* tail = head->prev;
        node->next = head;
        node->prev = tail;
        tail->next = node;
        head->prev = node;
        head = node;
    }

    // insert as last node
    void insertLast(int x) {
        if (!head) { insertFirst(x); return; }
        Node* node = new Node(x);
        Node* tail = head->prev;
        tail->next = node;
        node->prev = tail;
        node->next = head;
        head->prev = node;
    }

    // insert after first occurrence of val; if not found, do nothing
    void insertAfter(int val, int x) {
        Node* pos = search(val);
        if (!pos) {
            cout << "Value " << val << " not found. Insert aborted.\n";
            return;
        }
        Node* node = new Node(x);
        Node* nxt = pos->next;
        pos->next = node;
        node->prev = pos;
        node->next = nxt;
        nxt->prev = node;
    }

    // insert before first occurrence of val
    void insertBefore(int val, int x) {
        Node* pos = search(val);
        if (!pos) {
            cout << "Value " << val << " not found. Insert aborted.\n";
            return;
        }
        // if pos is head, inserting before head becomes new head
        Node* node = new Node(x);
        Node* prv = pos->prev;
        prv->next = node;
        node->prev = prv;
        node->next = pos;
        pos->prev = node;
        if (pos == head) head = node;
    }

    // delete first occurrence of value
    void deleteValue(int x) {
        if (!head) { cout << "List empty. Nothing to delete.\n"; return; }
        Node* pos = search(x);
        if (!pos) { cout << "Value " << x << " not found.\n"; return; }

        if (pos->next == pos) {
            // only one node
            delete pos;
            head = nullptr;
            return;
        }

        Node* prv = pos->prev;
        Node* nxt = pos->next;
        prv->next = nxt;
        nxt->prev = prv;
        if (pos == head) head = nxt; // if deleting head, advance head
        delete pos;
    }

    // destructor to free nodes
    ~CircularDoubly() {
        if (!head) return;
        Node* cur = head->next;
        while (cur != head) {
            Node* tmp = cur;
            cur = cur->next;
            delete tmp;
        }
        delete head;
    }
};

int main() {
    CircularDoubly list;
    int choice;

    while (true) {
        cout << "\nMenu:\n"
             << "1. Insert as first\n"
             << "2. Insert as last\n"
             << "3. Insert after value\n"
             << "4. Insert before value\n"
             << "5. Delete value\n"
             << "6. Search value\n"
             << "7. Display list\n"
             << "0. Exit\n"
             << "Enter choice: ";
        if (!(cin >> choice)) break;

        if (choice == 0) break;

        int val, x;
        switch (choice) {
            case 1:
                cout << "Value to insert at first: "; cin >> x;
                list.insertFirst(x);
                break;
            case 2:
                cout << "Value to insert at last: "; cin >> x;
                list.insertLast(x);
                break;
            case 3:
                cout << "Insert after value: target existing val then new val\n";
                cout << "Target value: "; cin >> val;
                cout << "New value: "; cin >> x;
                list.insertAfter(val, x);
                break;
            case 4:
                cout << "Insert before value: target existing val then new val\n";
                cout << "Target value: "; cin >> val;
                cout << "New value: "; cin >> x;
                list.insertBefore(val, x);
                break;
            case 5:
                cout << "Value to delete: "; cin >> val;
                list.deleteValue(val);
                break;
            case 6:
                cout << "Value to search: "; cin >> val;
                if (list.search(val)) cout << "Found " << val << " in list.\n";
                else cout << val << " not found.\n";
                break;
            case 7:
                cout << "List: ";
                list.display();
                break;
            default:
                cout << "Invalid choice\n";
        }
    }

    cout << "Exiting.\n";
    return 0;
}
