class MyLinkedList {
public:
    /** Initialize your data structure here. */
    vector<int> v;
    MyLinkedList() {
        
    }
    
    /** Get the value of the index-th node in the linked list. If the index is invalid, return -1. */
    bool valid(int i){
        return i<v.size();
    }
    int get(int index) {
        if(!valid(index)) return -1;
        return v[index];
    }
    
    /** Add a node of value val before the first element of the linked list. After the insertion, the new node will be the first node of the linked list. */
    void addAtHead(int val) {
        v.insert(v.begin(),val);
    }
    
    /** Append a node of value val to the last element of the linked list. */
    void addAtTail(int val) {
        v.push_back(val);
    }
    
    /** Add a node of value val before the index-th node in the linked list. If index equals to the length of linked list, the node will be appended to the end of linked list. If index is greater than the length, the node will not be inserted. */
    void addAtIndex(int index, int val) {
        if(index==0) addAtHead(val);
        else if(index==v.size()) addAtTail(val);
        else if(valid(index)) v.insert(v.begin()+index,val);
    }
    
    /** Delete the index-th node in the linked list, if the index is valid. */
    void deleteAtIndex(int index) {
        if(valid(index)) v.erase(v.begin()+index);
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */
