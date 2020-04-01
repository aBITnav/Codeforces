

// Complete the mergeLists function below.

/*
 * For your reference:
 *
 * SinglyLinkedListNode {
 *     int data;
 *     SinglyLinkedListNode* next;
 * };
 *
*/ 
SinglyLinkedListNode* mergeLists(SinglyLinkedListNode* p1, SinglyLinkedListNode* p2) {
   if(!p1 and !p2) return 0;
   if(p1 and !p2) return p1;
   if(!p1 and p2) return p2;
   if(p1->data<=p2->data){
       p1->next=mergeLists(p1->next,p2);
       return p1;
   }
   else{
       p2->next=mergeLists(p2->next,p1);
       return p2;
   }

}
