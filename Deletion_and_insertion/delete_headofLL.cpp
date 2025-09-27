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

Node *removeshead(Node *head)
{
  if (head == NULL)
    return head;
  Node *temp = head;
  head = head->next;
  free(temp);
  return head;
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

  head = removeshead(head);
  cout << endl;
  print(head);
}