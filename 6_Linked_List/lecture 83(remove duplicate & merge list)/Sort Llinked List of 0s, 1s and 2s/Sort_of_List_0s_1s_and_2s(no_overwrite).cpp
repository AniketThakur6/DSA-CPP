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

Node *CreateLL(vector<int> arr, int index, int size)
{
  // base case
  if (index == size)
    return NULL;

  Node *temp = new Node(arr[index]);           // adding prev address of previos node
  temp->next = CreateLL(arr, index + 1, size); // getting address of next node
  return temp;                                 // return current node address
}

Node *sortList(Node *head)
{
  Node *curr = head;
  // create 3 new list where where we add the 0,1,2 nodes
  Node *head0 = new Node(0), *tail0 = head0;
  Node *head1 = new Node(0), *tail1 = head1;
  Node *head2 = new Node(0), *tail2 = head2;

  while (curr)
  {
    if (curr->data == 0)
    {
      tail0->next = curr;
      curr = curr->next;
      tail0 = tail0->next;
      tail0->next = NULL;
    }
    else if (curr->data == 1)
    {
      tail1->next = curr;
      curr = curr->next;
      tail1 = tail1->next;
      tail1->next = NULL;
    }
    else
    {
      tail2->next = curr;
      curr = curr->next;
      tail2 = tail2->next;
      tail2->next = NULL;
    }
  }

  // Store actual head pointers
  Node *first0 = head0->next;
  Node *first1 = head1->next;
  Node *first2 = head2->next;

  // Store actual tail pointers (NULL if list is empty)
  Node *last0 = first0 ? tail0 : NULL;
  Node *last1 = first1 ? tail1 : NULL;

  // Delete dummy nodes
  delete head0;
  delete head1;
  delete head2;

  // Join the three lists
  if (last0)
    last0->next = first1 ? first1 : first2;

  if (last1)
    last1->next = first2;

  return first0 ? first0 : first1 ? first1
                                  : first2;
}

// please study when you see later
// {

//   Node *sortList(Node * head)
//   {
//     Node dummy0(0), dummy1(0), dummy2(0);

//     Node *tail0 = &dummy0;
//     Node *tail1 = &dummy1;
//     Node *tail2 = &dummy2;

//     Node *curr = head;

//     while (curr)
//     {
//       Node *next = curr->next;

//       // Detach current node
//       curr->next = NULL;

//       if (curr->data == 0)
//       {
//         tail0->next = curr;
//         tail0 = curr;
//       }
//       else if (curr->data == 1)
//       {
//         tail1->next = curr;
//         tail1 = curr;
//       }
//       else
//       {
//         tail2->next = curr;
//         tail2 = curr;
//       }

//       curr = next;
//     }

//     // Join all three lists
//     tail0->next = dummy1.next ? dummy1.next : dummy2.next;
//     tail1->next = dummy2.next;

//     return dummy0.next ? dummy0.next : dummy1.next ? dummy1.next
//                                                    : dummy2.next;
//   }
// }

int main()
{
  vector<int> arr = {0, 1, 0, 2, 2, 1, 0, 2};

  Node *head = CreateLL(arr, 0, arr.size());

  Node *trav = head;
  cout << "Before: ";
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }

  // Sort Llinked List of 0s, 1s and 2s with overwritting the value
  head = sortList(head);

  // traversal
  trav = head;
  cout << "\nAfter : ";
  while (trav)
  {
    cout << trav->data << " ";
    trav = trav->next;
  }
}