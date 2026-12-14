// Complete the getNode function below.

/*
 * For your reference:
 *
 * SinglyLinkedListNode {
 *     int data;
 *     SinglyLinkedListNode* next;
 * };
 *
 */
int getNode(SinglyLinkedListNode* head, int pt) {
 
    int index = 0;
    SinglyLinkedListNode* current = head;
    SinglyLinkedListNode* result = head;
    while(current!=NULL)
    {
        current=current->next;
        if (index++>pt)
        {
            result=result->next;
        }
    }
    return result->data;
}
