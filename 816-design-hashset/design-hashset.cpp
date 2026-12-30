class Node{
    public:
    int key;
    Node*next;

    Node(int k){
      key=k;
      next=NULL;
    }
};
class MyHashSet {
public:
     Node*head;
  
    MyHashSet() {
        head=new Node(-1);
    }
    
    void add(int key) {
        Node*temp=head;
        while(temp){
            if(temp->key==key){
                return;
            }
            temp=temp->next;
        }
        Node*newNode=new Node(key);
          newNode->next=head->next;
        head->next=newNode;
    }
    
    void remove(int key) {
         Node*prev=NULL;
        Node*temp=head;
        while(temp){
            if(temp->key==key){
              prev->next=temp->next;
             delete temp;
              return;
            }
            prev=temp;
            temp=temp->next;
        }
    }
    
    bool contains(int key) {
        Node*temp=head;
        while(temp){
            if(temp->key==key){
              return true;
            }
            temp=temp->next;
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */