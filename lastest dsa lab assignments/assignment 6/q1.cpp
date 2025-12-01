#include <iostream>

using namespace std;

struct DNode {
    int data;
    DNode *prev, *next;
    DNode(int val) : data(val), prev(nullptr), next(nullptr) {}
};

DNode* dHead = nullptr;
DNode* dTail = nullptr;

DNode* searchDLL(int val) {
    DNode* temp = dHead;
    while (temp != nullptr) {
        if (temp->data == val) {
            return temp;
        }
        temp = temp->next;
    }
    return nullptr;
}

void insertAtBeginningDLL(int val) {
    DNode* newNode = new DNode(val);
    if (dHead == nullptr) {
        dHead = dTail = newNode;
    } else {
        newNode->next = dHead;
        dHead->prev = newNode;
        dHead = newNode;
    }
    cout << val << " inserted at the beginning." << endl;
}

void insertAtEndDLL(int val) {
    DNode* newNode = new DNode(val);
    if (dHead == nullptr) {
        dHead = dTail = newNode;
    } else {
        dTail->next = newNode;
        newNode->prev = dTail;
        dTail = newNode;
    }
    cout << val << " inserted at the end." << endl;
}

void insertAfterDLL(int findVal, int newVal) {
    DNode* nodeToFind = searchDLL(findVal);
    if (nodeToFind == nullptr) {
        cout << "Node " << findVal << " not found." << endl;
        return;
    }
    if (nodeToFind == dTail) {
        insertAtEndDLL(newVal);
        return;
    }
    DNode* newNode = new DNode(newVal);
    DNode* nextNode = nodeToFind->next;

    newNode->next = nextNode;
    newNode->prev = nodeToFind;
    nodeToFind->next = newNode;
    if (nextNode != nullptr) {
        nextNode->prev = newNode;
    }
    cout << newVal << " inserted after " << findVal << "." << endl;
}

void insertBeforeDLL(int findVal, int newVal) {
    DNode* nodeToFind = searchDLL(findVal);
    if (nodeToFind == nullptr) {
        cout << "Node " << findVal << " not found." << endl;
        return;
    }
    if (nodeToFind == dHead) {
        insertAtBeginningDLL(newVal);
        return;
    }
    DNode* newNode = new DNode(newVal);
    DNode* prevNode = nodeToFind->prev;

    newNode->next = nodeToFind;
    newNode->prev = prevNode;
    if (prevNode != nullptr) {
        prevNode->next = newNode;
    }
    nodeToFind->prev = newNode;
    
    cout << newVal << " inserted before " << findVal << "." << endl;
}

void deleteNodeDLL(int val) {
    DNode* nodeToDelete = searchDLL(val);
    if (nodeToDelete == nullptr) {
        cout << "Node " << val << " not found in list." << endl;
        return;
    }

    if (nodeToDelete == dHead) {
        dHead = dHead->next;
    }
    if (nodeToDelete == dTail) {
        dTail = dTail->prev;
    }
    if (nodeToDelete->next != nullptr) {
        nodeToDelete->next->prev = nodeToDelete->prev;
    }
    if (nodeToDelete->prev != nullptr) {
        nodeToDelete->prev->next = nodeToDelete->next;
    }

    delete nodeToDelete;
    cout << "Node " << val << " deleted." << endl;
}

void searchNodeDLL() {
    int val;
    cout << "Enter value to search for: ";
    cin >> val;
    if (searchDLL(val) != nullptr) {
        cout << "Node " << val << " was found." << endl;
    } else {
        cout << "Node " << val << " was NOT found." << endl;
    }
}

void displayDLL() {
    if (dHead == nullptr) {
        cout << "Doubly Linked List is empty." << endl;
        return;
    }
    cout << "DLL: NULL <- ";
    DNode* temp = dHead;
    while (temp != nullptr) {
        cout << temp->data;
        if (temp->next != nullptr) {
            cout << " <-> ";
        }
        temp = temp->next;
    }
    cout << " -> NULL" << endl;
}


struct CNode {
    int data;
    CNode* next;
    CNode(int val) : data(val), next(nullptr) {}
};

CNode* cLast = nullptr;

CNode* searchCLL(int val) {
    if (cLast == nullptr) {
        return nullptr;
    }
    CNode* temp = cLast->next;
    do {
        if (temp->data == val) {
            return temp;
        }
        temp = temp->next;
    } while (temp != cLast->next);
    return nullptr;
}

void insertAtBeginningCLL(int val) {
    CNode* newNode = new CNode(val);
    if (cLast == nullptr) {
        cLast = newNode;
        cLast->next = cLast;
    } else {
        newNode->next = cLast->next;
        cLast->next = newNode;
    }
    cout << val << " inserted at the beginning." << endl;
}

void insertAtEndCLL(int val) {
    CNode* newNode = new CNode(val);
    if (cLast == nullptr) {
        cLast = newNode;
        cLast->next = cLast;
    } else {
        newNode->next = cLast->next;
        cLast->next = newNode;
        cLast = newNode;
    }
    cout << val << " inserted at the end." << endl;
}

void insertAfterCLL(int findVal, int newVal) {
    CNode* nodeToFind = searchCLL(findVal);
    if (nodeToFind == nullptr) {
        cout << "Node " << findVal << " not found." << endl;
        return;
    }
    if (nodeToFind == cLast) {
        insertAtEndCLL(newVal);
        return;
    }
    CNode* newNode = new CNode(newVal);
    newNode->next = nodeToFind->next;
    nodeToFind->next = newNode;
    cout << newVal << " inserted after " << findVal << "." << endl;
}

void insertBeforeCLL(int findVal, int newVal) {
    if (cLast == nullptr) {
        cout << "List is empty, cannot insert before." << endl;
        return;
    }
    CNode* temp = cLast->next;
    CNode* prev = cLast;
    do {
        if (temp->data == findVal) {
            if (temp == cLast->next) {
                insertAtBeginningCLL(newVal);
            } else {
                CNode* newNode = new CNode(newVal);
                newNode->next = temp;
                prev->next = newNode;
            }
            cout << newVal << " inserted before " << findVal << "." << endl;
            return;
        }
        prev = temp;
        temp = temp->next;
    } while (temp != cLast->next);

    cout << "Node " << findVal << " not found." << endl;
}

void deleteNodeCLL(int val) {
    if (cLast == nullptr) {
        cout << "List is empty." << endl;
        return;
    }

    CNode* temp = cLast->next;
    CNode* prev = cLast;

    do {
        if (temp->data == val) {
            if (temp == cLast && temp == cLast->next) {
                cLast = nullptr;
            }
            else if (temp == cLast->next) {
                cLast->next = temp->next;
            }
            else if (temp == cLast) {
                prev->next = cLast->next;
                cLast = prev;
            }
            else {
                prev->next = temp->next;
            }

            delete temp;
            cout << "Node " << val << " deleted." << endl;
            return;
        }
        prev = temp;
        temp = temp->next;
    } while (temp != cLast->next);

    cout << "Node " << val << " not found in list." << endl;
}

void searchNodeCLL() {
    int val;
    cout << "Enter value to search for: ";
    cin >> val;
    if (searchCLL(val) != nullptr) {
        cout << "Node " << val << " was found." << endl;
    } else {
        cout << "Node " << val << " was NOT found." << endl;
    }
}

void displayCLL() {
    if (cLast == nullptr) {
        cout << "Circular Linked List is empty." << endl;
        return;
    }
    cout << "CLL: Head -> ";
    CNode* temp = cLast->next;
    do {
        cout << temp->data << " -> ";
        temp = temp->next;
    } while (temp != cLast->next);
    cout << "(Back to Head " << cLast->next->data << ")" << endl;
}

void dllInsertMenu() {
    int choice, val, findVal;
    while (true) {
        cout << "\n--- DLL Insertion Menu ---" << endl;
        cout << "1. As first node" << endl;
        cout << "2. As last node" << endl;
        cout << "3. After a specific node" << endl;
        cout << "4. Before a specific node" << endl;
        cout << "0. Back to DLL Menu" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice != 0) {
            cout << "Enter new value: ";
            cin >> val;
        }

        switch (choice) {
            case 1:
                insertAtBeginningDLL(val);
                break;
            case 2:
                insertAtEndDLL(val);
                break;
            case 3:
                cout << "Enter value to insert after: ";
                cin >> findVal;
                insertAfterDLL(findVal, val);
                break;
            case 4:
                cout << "Enter value to insert before: ";
                cin >> findVal;
                insertBeforeDLL(findVal, val);
                break;
            case 0:
                return;
            default:
                cout << "Invalid choice. Try again." << endl;
        }
    }
}

void dllMenu() {
    int choice, val;
    while (true) {
        cout << "\n--- Doubly Linked List Menu ---" << endl;
        displayDLL();
        cout << "-------------------------------" << endl;
        cout << "1. Insertion..." << endl;
        cout << "2. Deletion of a specific node" << endl;
        cout << "3. Search for a node" << endl;
        cout << "4. Display list" << endl;
        cout << "0. Back to Main Menu" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                dllInsertMenu();
                break;
            case 2:
                cout << "Enter value to delete: ";
                cin >> val;
                deleteNodeDLL(val);
                break;
            case 3:
                searchNodeDLL();
                break;
            case 4:
                displayDLL();
                break;
            case 0:
                return;
            default:
                cout << "Invalid choice. Try again." << endl;
        }
    }
}

void cllInsertMenu() {
    int choice, val, findVal;
    while (true) {
        cout << "\n--- CLL Insertion Menu ---" << endl;
        cout << "1. As first node" << endl;
        cout << "2. As last node" << endl;
        cout << "3. After a specific node" << endl;
        cout << "4. Before a specific node" << endl;
        cout << "0. Back to CLL Menu" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice != 0) {
            cout << "Enter new value: ";
            cin >> val;
        }

        switch (choice) {
            case 1:
                insertAtBeginningCLL(val);
                break;
            case 2:
                insertAtEndCLL(val);
                break;
            case 3:
                cout << "Enter value to insert after: ";
                cin >> findVal;
                insertAfterCLL(findVal, val);
                break;
            case 4:
                cout << "Enter value to insert before: ";
                cin >> findVal;
                insertBeforeCLL(findVal, val);
                break;
            case 0:
                return;
            default:
                cout << "Invalid choice. Try again." << endl;
        }
    }
}

void cllMenu() {
    int choice, val;
    while (true) {
        cout << "\n--- Circular Linked List Menu ---" << endl;
        displayCLL();
        cout << "-------------------------------" << endl;
        cout << "1. Insertion..." << endl;
        cout << "2. Deletion of a specific node" << endl;
        cout << "3. Search for a node" << endl;
        cout << "4. Display list" << endl;
        cout << "0. Back to Main Menu" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cllInsertMenu();
                break;
            case 2:
                cout << "Enter value to delete: ";
                cin >> val;
                deleteNodeCLL(val);
                break;
            case 3:
                searchNodeCLL();
                break;
            case 4:
                displayCLL();
                break;
            case 0:
                return;
            default:
                cout << "Invalid choice. Try again." << endl;
        }
    }
}

int main() {
    int choice;
    while (true) {
        cout << "\n==========================" << endl;
        cout << "    MAIN MENU" << endl;
        cout << "==========================" << endl;
        cout << "1. Work with Doubly Linked List" << endl;
        cout << "2. Work with Circular Linked List" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                dllMenu();
                break;
            case 2:
                cllMenu();
                break;
            case 0:
                cout << "Exiting program. Goodbye!" << endl;
                return 0;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }
    return 0;
}