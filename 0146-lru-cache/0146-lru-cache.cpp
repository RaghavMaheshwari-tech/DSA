class LRUCache {
public:
    class Node{
        public:
        int val,keyyy;
        Node *next,*prev;

        Node(int x, int y){
            this->val = x;
            this->keyyy = y;
            this->next = NULL;
            this->prev =NULL;
        }
    };

    int len;
    unordered_map<int,Node*>mp;
    Node*head;
    Node*tail;

    LRUCache(int capacity) {
        len = capacity;
        head = new Node(-1,-1);
        tail = new Node(-1,-1);
        head->next = tail;
        tail->prev=head;
    }

    void insertion(Node* hp){
        hp->next = head->next;
        head->next->prev = hp;
        hp->prev = head;
        head->next = hp;
    }

    void deletion(Node * temp){
        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;
    }
    
    int get(int key) {
        if(mp.find(key)==mp.end()) return -1;

        deletion(mp[key]);
        insertion(mp[key]);

        return mp[key]->val;
    }
    
    void put(int key, int value) {
        
        if(mp.find(key)==mp.end()){
            //new insertion
            if(len==0){
                int pq = tail->prev->keyyy;
                mp.erase(pq);
                deletion(tail->prev);
                len++;
            }

            len--;
            Node *hp = new Node(value,key);
            mp[key] = hp;
            insertion(hp);
        }
        else{
            Node *hp = mp[key];
            hp->val = value;
            deletion(hp);
            insertion(hp);
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */