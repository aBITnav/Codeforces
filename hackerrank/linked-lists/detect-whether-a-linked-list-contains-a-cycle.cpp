

// Complete the has_cycle function below.

/*
 * For your reference:
 *
 * SinglyLinkedListNode {
 *     int data;
 *     SinglyLinkedListNode* next;
 * };
 *
 */
bool has_cycle(SinglyLinkedListNode* head) {
    map<SinglyLinkedListNode*,int> m;
    while(head){
        m[head]++;
        if(m[head]==2) return true;
        head=head->next;
    }
    
    return 0;

}
