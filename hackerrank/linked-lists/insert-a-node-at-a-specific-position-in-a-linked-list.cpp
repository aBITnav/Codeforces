

// Complete the insertNodeAtPosition function below.

/*
 * For your reference:
 *
 * SinglyLinkedListNode {
 *     int data;
 *     SinglyLinkedListNode* next;
 * };
 *
 */
SinglyLinkedListNode* insertNodeAtPosition(SinglyLinkedListNode* head, int data, int pos) {
    SinglyLinkedListNode *temp=new SinglyLinkedListNode(data);
    SinglyLinkedListNode* ptr=head;
    if(pos==0){
        temp->next=head;
        head=temp;
    }
    for(int i=1;i<pos;i++) ptr=ptr->next;
    temp->next=ptr->next;
    ptr->next=temp;  
    return head;  
}
