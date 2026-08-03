
#include<iostream>
using namespace std;

struct Node{
        int val;
        Node* next;
        Node(int x) : val(x), next(nullptr){};
    }; 
    
Node* delete_node(int val, Node* head){
    
    if(head != nullptr && head->val == val){
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    
    Node* curr = head;
    Node* prev = nullptr;
    while(curr != nullptr && curr->val != val){
        prev = curr;
        curr = curr->next;
    }
    
    if (curr == nullptr) return head;

    prev->next = curr->next;
    delete curr;
    return head;
}
    
int main(){
    Node* head = new Node(3);
    head->next = new Node(5);
    head->next->next = new Node(7);
    head->next->next->next = new Node(9);
    
    delete_node(7, head);
    
    Node* curr = head;
    while(curr != nullptr){
        cout<< curr->val << endl;
        curr = curr-> next;
    }
    
    
}
