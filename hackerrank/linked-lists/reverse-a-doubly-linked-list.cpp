// Complete the reverse function below.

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
DoublyLinkedListNode* reverse(DoublyLinkedListNode* head) {
    DoublyLinkedListNode *ptr=head,*ptrf=NULL,*ptrb=NULL;
    while(ptr!=NULL){
        ptrf=ptr->next;
        ptr->next=ptrb;
        ptrb=ptr;
        ptr=ptrf;
    }
    head=ptrb;
    return head;
    
    


}
