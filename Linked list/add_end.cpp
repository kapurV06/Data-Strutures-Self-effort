
#include<iostream>
using namespace std;

struct Node{
        int val;
        Node* next;
        Node(int x) : val(x), next(nullptr){};
    }; 
    
Node* insert_end(Node* head, int val){
        Node* newNode = new Node(val);
        if(head == nullptr) return newNode;
        
        Node* curr = head;
        while(curr->next != nullptr) {
            curr = curr->next;
        }
        
        curr->next = newNode;
        return head;
        
    }
    
int main(){
    
    
    Node* head = new Node(3);
    head->next = new Node(5);
    head->next->next = new Node(7);
    head->next->next->next = new Node(9);
    
    head = insert_end(head, 11);
    
    Node* curr = head;
    while(curr != nullptr){
        cout<< curr->val << endl;
        curr = curr-> next;
    }
    
    
    
}
