class Node {
    public:
    int key;
    int val;
    Node* next;
    Node* prev;

    Node(int k, int v) {
        key = k;
        val = v;
        next = NULL;
        prev = NULL;
    }
};

class LRUCache {
public:
    int cap;
    Node* head;
    Node* tail;
    unordered_map<int, Node*> mpp;
    LRUCache(int capacity) {
        cap = capacity;
        head = new Node(-1, -1);
        tail = new Node(-1, -1);
        head->next = tail;
        tail->prev = head;
    }

    void addNode(Node* node) {
        node->next = head->next;
        node->prev = head;
        head->next->prev = node;
        head->next = node;
    }

    void deleteNode(Node* node) {
        Node* prevNode = node->prev;
        Node* nextNode = node->next;
        prevNode->next = nextNode;
        nextNode->prev = prevNode;
    }

    int get(int key) {
        Node* curr;
        if (mpp.find(key) != mpp.end()) {
            curr = mpp[key];
            deleteNode(curr);
            addNode(curr);
            return curr->val;
        }
        return -1;
    }

    void put(int key, int value) {
        if (mpp.find(key) == mpp.end()) {
            Node* newNode = new Node(key, value);
            addNode(newNode);
            mpp[key] = newNode;
            if (mpp.size() >cap) {
                Node* lru = tail->prev;

                mpp.erase(lru->key);
                deleteNode(lru);
                delete lru;
            }
        } else {
            Node* curr = mpp[key];
            curr->val = value;
            deleteNode(curr);
            addNode(curr);
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */