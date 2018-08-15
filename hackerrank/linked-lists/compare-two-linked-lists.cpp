// Complete the compare_lists function below.

/*
 * For your reference:
 *
 * SinglyLinkedListNode {
 *     int data;
 *     SinglyLinkedListNode* next;
 * };
 *
 */
bool compare_lists(SinglyLinkedListNode* headA, SinglyLinkedListNode* headB) {
     if (headA == NULL && headB == NULL)  return 1;
else if (headA == NULL || headB == NULL)  return 0;
    return (headA->data == headB->data) && 
compare_lists(headA->next, headB->next);
}
