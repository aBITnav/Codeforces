

// Complete the sortedInsert function below.

/*
 * For your reference:
 *
 * DoublyLinkedListNode {
 *     int data;
 *     DoublyLinkedListNode* next;
 *     DoublyLinkedListNode* prev;
 * };
 *
 */
DoublyLinkedListNode* sortedInsert(DoublyLinkedListNode* head, int data) {
    DoublyLinkedListNode* temp=new DoublyLinkedListNode(data);
    DoublyLinkedListNode* p=head;
    if(data<=p->data){
        p->prev=temp;
        temp->next=p;
        return temp;
    }
    while(p->next and p->data<=data){ p=p->next;}
    if(p->data <=data){
        p->next=temp;
        temp->prev=p;
        temp->next=0;
        return head;
    }
    temp->next=p;
    temp->prev=p->prev;
    p->prev->next=temp;
    p->prev=temp;
    return head;
    
    }
