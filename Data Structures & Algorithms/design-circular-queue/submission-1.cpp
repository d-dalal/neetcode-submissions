class MyCircularQueue {
public:
    vector<int> q;
    int items = 0;
    int size = 0;
    int headIndex = 0;

    MyCircularQueue(int k) {
        size = k;
    }
    
    bool enQueue(int value) {
        if (items==size) return false;
        q.push_back(value);
        items++;
        return true;
    }
    
    bool deQueue() {
        if (items==0) return false;
        headIndex+=1;
        items--;
        return true;

    }
    
    int Front() {
        if (items==0) return -1;
        return q[headIndex];
    }
    
    int Rear() {
        if (items==0) return -1;
        return q[q.size()-1];
    }
    
    bool isEmpty() {
        if (items==0) return true;
        return false;
    }
    
    bool isFull() {
        if (items==size) return true;
        return false;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */