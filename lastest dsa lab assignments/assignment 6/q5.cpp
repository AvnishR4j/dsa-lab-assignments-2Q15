#include <iostream>
using namespace std;
struct Node
{
              int data;
              Node *next;
              Node(int val)
              {
                            data = val;
                            next = nullptr;
              }
};

bool isCircular(Node *head)
{
              if (head == nullptr || head->next == nullptr)
              {
                            return false;
              }

              Node *slow = head;
              Node *fast = head;

              while (fast != nullptr && fast->next != nullptr)
              {
                            slow = slow->next;
                            fast = fast->next->next;
                            if (slow == fast)
                            {
                                          return true;
                            }
              }
              return false;
}

int main()
{

              Node *list1 = new Node(10);
              list1->next = new Node(20);
              list1->next->next = new Node(30);

              cout << "List 1 is circular: "<< (isCircular(list1) ? "Yes" : "No") << endl;

              Node *list2 = new Node(100);
              list2->next = new Node(200);
              list2->next->next = new Node(300);
              list2->next->next->next = new Node(400);
              list2->next->next->next->next = list2->next;

              cout << "List 2  is circular: "<< (isCircular(list2) ? "Yes" : "No") << endl;
              return 0;
}