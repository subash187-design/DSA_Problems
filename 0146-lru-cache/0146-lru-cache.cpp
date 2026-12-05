class Node {
public:
    int key;
    int val;
    Node* next;
    Node* prev;
    Node(int key, int val) {
        this->key = key;
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};
class LRUCache {
public:
    Node* head = new Node(-1, -1);
    Node* tail = new Node(-1, -1);
    int sz = 0;
    unordered_map<int, Node*> mp;
    void insertAtBegin(Node* curr) {
        Node* temp = head->next;
        head->next = curr;
        curr->next = temp;
        temp->prev = curr;
        curr->prev = head;
    }
    void deleteAtEnd(Node* curr) {
        Node* pv = curr->prev;
        Node* nt = curr->next;
        pv->next = nt;
        nt->prev = pv;
        curr->prev = NULL;
        curr->next = NULL;
    }
    LRUCache(int capacity) {
    sz = capacity;
    head -> next = tail;
    tail -> prev = head; 
    }

    int get(int key) {
        if (mp.find(key) == mp.end()) {
            return -1;
        }
        Node* curr = mp[key];
        deleteAtEnd(curr);
        insertAtBegin(curr);
        mp[key] = curr;
        return curr->val;
    }

    void put(int key, int value) {
        if (mp.find(key) != mp.end()) {
            Node* curr = mp[key];
            curr -> val = value;
            deleteAtEnd(curr);
            insertAtBegin(curr);
            mp[key] = curr;
        } else if (mp.size() == sz) {
            Node* del = tail->prev;
            deleteAtEnd(del);
            mp.erase(del->key);
            Node* curr = new Node(key, value);
            insertAtBegin(curr);
            mp[key] = curr;
        } else {
            Node* curr = new Node(key, value);
            insertAtBegin(curr);
            mp[key] = curr;
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */