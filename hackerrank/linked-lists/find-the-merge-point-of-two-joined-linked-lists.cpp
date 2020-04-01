

// Complete the findMergeNode function below.

/*
 * For your reference:
 *
 * SinglyLinkedListNode {
 *     int data;
 *     SinglyLinkedListNode* next;
 * };
 *
 */
int findMergeNode(SinglyLinkedListNode* head1, SinglyLinkedListNode* head2) {
    map<SinglyLinkedListNode*,int> m;
    while(head1){
        m[head1]++;
        head1=head1->next;
    }
    while(head2){
        if(m[head2]>0) return head2->data;
        head2=head2->next;
    }
    return 0;

}
