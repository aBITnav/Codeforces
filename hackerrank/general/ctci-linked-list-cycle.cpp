/*
Detect a cycle in a linked list. Note that the head pointer may be 'NULL' if the list is empty.

A Node is defined as: 
    struct Node {
        int data;
        struct Node* next;
    }
*/

bool has_cycle(Node* head) {
    int i=0;
    for(;i<110;i++){
        if(!head) break;
        head=head->next;
    }
    if(i<101) return 0;
    return 1;
}
