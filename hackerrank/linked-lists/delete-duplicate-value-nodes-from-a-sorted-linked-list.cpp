// Complete the removeDuplicates function below.

/*
 * For your reference:
 *
 * SinglyLinkedListNode {
 *     int data;
 *     SinglyLinkedListNode* next;
 * };
 *
 */
SinglyLinkedListNode* removeDuplicates(SinglyLinkedListNode* head) {
    SinglyLinkedListNode* ptr=head;
    SinglyLinkedListNode* temp=head;
    while (ptr->next!=NULL){
        if(ptr->data!=temp->data) 
            temp=ptr;
        ptr=ptr->next;
        if(ptr->data==temp->data)temp->next=ptr->next;
    }
    return head;


}
