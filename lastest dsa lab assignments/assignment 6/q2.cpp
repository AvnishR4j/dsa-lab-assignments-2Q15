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

void displayCircular(Node *head)
{
              if (head == nullptr)
              {
                            return;
              }

              Node *temp = head;

              do
              {
                            cout << temp->data << " ";
                            temp = temp->next;
              } while (temp != head);

              cout << head->data << endl;
}

int main()
{
              Node *head = new Node(20);
              head->next = new Node(100);
              head->next->next = new Node(40);
              head->next->next->next = new Node(80);
              Node *last = new Node(60);
              head->next->next->next->next = last;
              last->next = head;
              displayCircular(head);

              return 0;
}