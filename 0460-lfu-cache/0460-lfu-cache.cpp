class Node{
    public:
    int key;
    int val;
    int freq;
    Node* next;
    Node* prev;
    Node(int key,int val){
        this -> key = key;
        this -> val = val;
        this -> next = NULL;
        this -> prev = NULL; 
        this -> freq = 1;
    }
};
class DoubleLinkedList{
    public:
    Node* head;
    Node* tail;
    int sz;
    DoubleLinkedList(){
        head = new Node(-1, -1);
        tail = new Node(-1, -1);
        head -> next = tail;
        tail -> prev = head;
        sz = 0;
    }

    void insert(Node* curr){
        Node* temp = head -> next;
        head -> next = curr;
        curr -> next = temp;
        curr -> prev = head;
        temp -> prev = curr;
        sz++;
    }

    void remove(Node* curr){
        Node* nxt = curr -> next;
        Node* prv = curr -> prev;
        prv -> next = nxt;
        nxt -> prev = prv;
        sz--;
    }

    Node* deleteAtEnd(){
        if(sz == 0) return NULL;
        Node* end = tail -> prev;
        remove(end);
        return end;
    }
};
class LFUCache {
public:
    unordered_map<int,DoubleLinkedList*>freq;
    unordered_map<int,Node*>mp;
    int cap;
    int minFreq;
    LFUCache(int capacity) {
        cap = capacity;
        minFreq = 0;
    }
    void update(Node* curr){
        int oldFreq = curr -> freq;
        freq[oldFreq] -> remove(curr);
        if(oldFreq == minFreq && freq[oldFreq] -> sz == 0){
            minFreq++;
        }
        curr -> freq++;
        if(freq.find(curr -> freq) == freq.end()){
            freq[curr -> freq] = new DoubleLinkedList();
        }
        freq[curr -> freq] -> insert(curr);

    }
    int get(int key) {
        if(mp.find(key) == mp.end())
        return -1;
        Node* curr = mp[key];
        update(curr);
        return curr -> val;
    }
    
    void put(int key, int value) {
        if(mp.find(key) != mp.end()){
            Node* curr = mp[key];
            curr -> val = value;
            update(curr);
            return;
        }
        else if(mp.size() == cap){
            DoubleLinkedList* list = freq[minFreq];
            Node* temp = list -> deleteAtEnd();
            mp.erase(temp -> key);
            delete temp;
        }
        Node* curr = new Node(key,value);
        if(freq.find(1) == freq.end()){
            freq[1] = new DoubleLinkedList();
        }
        freq[1] -> insert(curr);
        minFreq = 1;
        mp[key] = curr;
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */