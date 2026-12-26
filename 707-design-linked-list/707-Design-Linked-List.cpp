class MyLinkedList {
public:
    class node{
    public:
    int val;
    node* next;
    node(int val){
        this->val=val;
        next=nullptr;

    }
    };
    node* head;
    int size;
    MyLinkedList() {
        head= new node(0);
        size=0;

    }
    
    int get(int index) {
        if(index<0|| index>=size )return -1;
        node* curr= head->next;
        for(int i=0;i<index;i++){
            curr=curr->next;
        }
         return curr->val;
     }
    

    
    void addAtHead(int val) {
        addAtIndex(0,val);
    }
    
    void addAtTail(int val) {
        addAtIndex(size,val);
    }
    
    void addAtIndex(int index, int val) {
        if(index<0) index=0;
        if(index>size) return;
        
        node* curr= head;
        for(int i=0;i<index;i++){
            curr=curr->next;
        }
        node* temp= new node(val);
        temp->next=curr->next;
        curr->next= temp;
        size++;
    } 
    
    void deleteAtIndex(int index) {
        if(index<0|| index>=size) return;
        node* curr= head;
        for(int i=0;i<index;i++){
            curr=curr->next;
        }
        node* temp= curr->next;
        curr->next=temp->next;
        delete temp;
        size--;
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