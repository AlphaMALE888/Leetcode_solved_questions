/* Definition of a Linked List Node
class Node
{
  public:
    int data;
    Node *next;
    Node(int val)
    {
        data = val;
        next = nullptr;
    }
};*/

class Solution {
  public:
    Node* sortedInsert(Node* head, int key) {
        // code here
        Node* newNode = new Node(key);

        //if head == NULL
        //IF Head > key

        if (head == nullptr || head->data >= key ){
            newNode->next = head;
            return newNode;
        }

        Node* curr = head;
        Node* prev = nullptr;


        // if curr == nullptr


        while(curr != nullptr && curr->data < key){
            prev = curr;
            curr = curr->next;
        }

        prev->next = newNode;
        newNode->next = curr;

        return head;
        
    }
};