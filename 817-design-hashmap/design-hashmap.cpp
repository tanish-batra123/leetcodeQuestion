class Node{
    public:
    int key;
    int val;
    Node*next;

    Node(int k,int v){
      key=k;
      val=v;
      next=NULL;
    }
};
class MyHashMap {
public:
   Node*head;
   Node*tail;
    MyHashMap() {
        head=new Node(-1,-1);
    }
    
    void put(int key, int value) {
         Node*temp=head;
         Node*newNode=new Node(key,value);
        while(temp){
            if(temp->key==key){
               temp->val=value;
               return;
            }
            temp=temp->next;
        }
        newNode->next=head->next;
        head->next=newNode;
    }
    
    int get(int key) {
        Node*temp=head;
        while(temp){
            if(temp->key==key){
              return temp->val;
            }
            temp=temp->next;
        }
        return -1;
    }
    
    void remove(int key) {
        Node*prev=NULL;
        Node*temp=head;
        while(temp){
            if(temp->key==key){
              prev->next=temp->next;
            //   delete temp;
              return;
            }
            prev=temp;
            temp=temp->next;
        }

    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */