#include <iostream>
#include <vector>
using namespace std;

class Node
{
public:
  int data;
  Node *next;

  Node(int val)
  {
    data = val;
    next = NULL;
  }
};

Node *createLL(vector<int> &arr, int index, int size)
{
  if (index == size)
    return NULL;

  Node *temp = new Node(arr[index]);
  temp->next = createLL(arr, index + 1, size);
  return temp;
}

void printLL(Node *trav)
{
  if (trav == NULL)
    return;
  cout << trav->data << " ";
  printLL(trav->next);
}

Node *reverse(Node *curr, Node *prev)
{
  if (curr == NULL)
    return prev;

  Node *front = curr->next;
  curr->next = prev;

  return reverse(front, curr);
}

Node *multiplyTwoList(Node *first, Node *second)
{
  // reverse the list so we can add it
  first = reverse(first, NULL);
  second = reverse(second, NULL);

  Node *curr1 = first, *curr2 = second;
  // create new list with dummy node

  Node *head = new Node(0);
  Node *tail = head;

  // add the both list1 & list2
  int multi = 0, carry = 0;

  while (curr1 && curr2)
  {
    multi = curr1->data * curr2->data + carry;
    tail->next = new Node(multi % 10);
    tail = tail->next;
    curr1 = curr1->next;
    curr2 = curr2->next;
    carry = multi / 10;
  }

  // if list1 has node left
  while (curr1)
  {
    multi = curr1->data + carry;
    tail->next = new Node(multi % 10);
    curr1 = curr1->next;
    tail = tail->next;
    carry = multi / 10;
  }

  // if list2 has node left
  while (curr2)
  {
    multi = curr2->data + carry;
    tail->next = new Node(multi % 10);
    curr2 = curr2->next;
    tail = tail->next;
    carry = multi / 10;
  }

  // adding last remaining if carry is present
  if (carry)
    tail->next = new Node(carry % 10);

  // while(carry){
  //   tail ->next = new Node(carry%10);
  //   tail=tail->next;
  //   carry/=10;
  // }

  // reverse the new list so it is in correct order
  head = reverse(head->next, NULL);

  // Remove leading zeros
  while (head && head->data == 0)
  {
    Node *temp = head;
    head = head->next;
    delete temp;
  }

  // If all nodes were zero, return a single zero node
  if (head == NULL)
    head = new Node(0);

  return head;
}


// stude after 
Node *multiplyTwoListAI(Node *first, Node *second)
{
    first = reverse(first, NULL);
    second = reverse(second, NULL);

    Node *result = new Node(0);

    Node *curr2 = second;
    Node *position = result;

    while (curr2)
    {
        Node *curr1 = first;
        Node *tail = position;

        int carry = 0;

        while (curr1)
        {
            int sum = curr1->data * curr2->data
                      + carry;

            if (tail->next == NULL)
                tail->next = new Node(0);

            sum += tail->next->data;

            tail->next->data = sum % 10;
            carry = sum / 10;

            curr1 = curr1->next;
            tail = tail->next;
        }

        while (carry)
        {
            if (tail->next == NULL)
                tail->next = new Node(0);

            int sum = tail->next->data + carry;

            tail->next->data = sum % 10;
            carry = sum / 10;

            tail = tail->next;
        }

        curr2 = curr2->next;

        if (curr2)
            position = position->next;
    }

    Node *head = reverse(result->next, NULL);
    delete result;

    while (head && head->data == 0)
    {
        Node *temp = head;
        head = head->next;
        delete temp;
    }

    return head ? head : new Node(0);
}


int main()
{
  // 9 4 1 5 8

  vector<int> arr1 = {9, 7, 6, 8, 4};
  vector<int> arr2 = {6, 4, 3, 8};

  Node *head1 = createLL(arr1, 0, arr1.size());
  Node *head2 = createLL(arr2, 0, arr2.size());
  cout << "list1: ";
  printLL(head1);
  cout << "\nlist2: ";
  printLL(head2);

  // add 2 list
  // Node *head3 = multiplyTwoList(head1, head2);
  // cout << "\nlist3: ";
  // printLL(head3);
  Node *head4 = multiplyTwoListAI(head1, head2);
  cout << "\nlistai: ";
  printLL(head4);
}