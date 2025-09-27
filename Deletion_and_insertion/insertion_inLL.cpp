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
void print(Node *head)
{
  while (head != NULL)
  {
    cout << head->data << " ";
    head = head->next;
  }
}
Node *insertathead(Node *head, int val)
{
  Node *temp = new Node(val, head);
  return temp;
}

Node *insertattail(Node *head, int val)
{
  if (head == NULL)
  {
    return new Node(val, nullptr);
  }
  Node *temp = head;
  while (temp->next != NULL)
  {
    temp = temp->next;
  }
  Node *newnode = new Node(val);
  temp->next = newnode;
  return head;
}
Node *insertatposition(Node *head, int k, int val)
{
  if (head == NULL)
  {
    if (k == 1)
    {
      return new Node(val);
    }
    else
    {
      return head;
    }
  }
  if (k == 1)
  {
    return new Node(val, head);
  }
  int cnt = 0;
  Node *temp = head;
  while (temp != NULL)
  {
    cnt++;
    if (cnt == k - 1)
    {
      Node *x = new Node(val, temp->next);
      temp->next = x;
      break;
    }
    temp = temp->next;
  }
  return head;
}
Node *insertbeforeval(Node *head, int k, int val)
{
  if (head == NULL)
  {
    return NULL;
  }
  if (head->data == val)
  {
    return new Node(val, head);
  }
  int cnt = 0;
  Node *temp = head;
  bool found = false;
  while (temp->next != NULL)
  {
    cnt++;
    if (temp->next->data == val)
    {
      Node *x = new Node(k, temp->next);
      found = true;
      temp->next = x;
      break;
    }
    temp = temp->next;
  }
  if (found == false)
  {
    cout << "Value not found in the linked list" << endl;
  }
  return head;
}

int main()
{
  vector<int> arr = {2, 5, 7, 8};
  Node *head = convertArr2LL(arr);
  Node *temp = head;
  print(head);
  head = insertbeforeval(head, 3, 5);
  cout << endl;
  print(head);
}