
/*
 * For your reference:
 *
 * SinglyLinkedListNode {
 *     int data;
 *     SinglyLinkedListNode* next;
 * };
 */
void pr(SinglyLinkedListNode* head) {
    while(head){
        cout<<(head->data)<<endl;
        head=head->next;
    }
}

SinglyLinkedListNode* reverse(SinglyLinkedListNode* head) {
    //if(!head or !(head->next)) return head;
    SinglyLinkedListNode* pp=0;
    SinglyLinkedListNode* p=head;
    SinglyLinkedListNode* np=p->next;
    
    while(1){
        p->next=pp;
        pp=p;
        p=np;
        if(!np) break;
        np=np->next;
    }
    head=pp;
    return head;

}
