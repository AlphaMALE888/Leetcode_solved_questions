/* Linked List Node Structure
class Node {
public:
    int data;
    Node* next;
    Node(int d) {
        data = d;
        next = nullptr;
    }
};
*/

class Solution {
  public:
    Node* arrayToList(vector<int>& arr) {
        // code here
        int n = arr.size();
        
        if(n == 0) return nullptr;
        
        Node* head = new Node(arr[0]);
        
        Node* curr = head;
        
        for(int i = 1; i < n; i++){
            Node* temp = new Node(arr[i]);
            curr->next = temp;
            curr = temp;
        }
        
        return head;
        
    }
};