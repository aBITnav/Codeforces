// Complete the deleteNode function below.

/*
 * For your reference:
 *
 * SinglyLinkedListNode {
 *     int data;
 *     SinglyLinkedListNode* next;
 * };
 *
 */
SinglyLinkedListNode* deleteNode(SinglyLinkedListNode* head, int position) {
    SinglyLinkedListNode* point=head;
    for(int i=0;i<position-1;i++)
        point=point->next;
    if (position==0) head=head->next;
    else
        point->next=point->next->next;
    return head;
}
