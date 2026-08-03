Node* delete_node(int val, Node* head){
    
    if(head != nullptr && head->val = val){
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    
    Node* curr = head;
    Node* prev = nullptr;
    while(curr != nullptr && curr->val != value){
        prev = curr;
        curr = curr->next;
    }
    
    if (curr == nullptr) return head;

    prev->next = curr->next;
    delete curr;
    return head;
}
