#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
  int data;
  Node *next;

public:
  Node(int data1, Node *next1)
  {
    data = data1;
    next = next1;
  }

public:
  Node(int data1)
  {
    data = data1;
    next = nullptr;
  }
};
Node *convertArr2LL(vector<int> arr)
{
  Node *head = new Node(arr[0]);
  Node *mover = head;
  for (int i = 1; i < arr.size(); i++)
  {
    Node *temp = new Node(arr[i]);
    mover->next = temp;
    mover = temp;
  }
  return head;
}
int searchinLL(Node *head, int val)
{
  Node *temp = head;
  while (temp)
  {
    if (temp->data == val)
      return 1;
    temp = temp->next;
  }
  return 0;
}
int main()
{
  vector<int> arr = {2, 5, 7, 8};
  Node *head = convertArr2LL(arr);
  Node *temp = head;
  while (temp != nullptr)
  {
    cout << temp->data << " ";
    temp = temp->next;
  }
  cout << endl;
  if (searchinLL(head, 5))
  {
    cout << "Value found in the linked list" << endl;
  }
  else
  {
    cout << "Value not found in the linked list" << endl;
  }
}