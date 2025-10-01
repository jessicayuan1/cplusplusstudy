#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>
#include <queue>
using namespace std;
// Reverse bits of a 32-bit unsigned integer
// Circularbuffer (ring buffer) implementation
// Find median from a data stream (moving median with heaps)
// LRU cache implementation
// Producer-onsumer queue (multithreaded, condition_variable)
// Shortest path in a grid with obstacles (BFS)



// Q1: Reverse bits
uint32_t reverseBits(uint32_t n) {
    // 
    // Normally, create new variable, shift left the NEW value (to make room) and shift right the OLD value to increase it's bit width
    /* uint32_t reverse = 0;
    for (int i=0; i<log2(n); i++){
        reverse[-1] = n[i]; //Copy last bit if n 
        n<<1;
        reverse>>1;
    }
    return reverse; */
    uint32_t reverse = 0;
    for (int i=0; i<32; i++){
        reverse <<= 1;
        reverse |= (n & 1);//1 = 000000...001
        n>>=1;
    }
    return reverse;

}
// Q2: Circular buffer
//make a class
class CircularBuffer{
    vector<int> buf;
    int head=0;
    int tail=0;
    int size=0;
    int capacity=0;

    public:
    CircularBuffer(int k): buf(k), head(0), tail(0), size(0), capacity(k){}
    bool push(int val){
        //Take the value and add to buffer vector
        //Update tails and heads
        if (isFull()){ return false; }
        buf[tail] = val;
        // tail++; Wrong, circular
        tail = (tail + 1) % capacity; //Access circularly
        size++;
        return true;

    }
    bool pop(int &val){
        //Shift tail back --tail;, find where the value is 
        if (isEmpty()) return false;
        val = buf[head];
        head = (head + 1) % capacity; //Increase the head 
        size--;
        return true;
    }//why pop the address but push the value?

    bool isEmpty(){ return size == 0; }
    bool isFull (){ return size == capacity;}
}


// Q3: MedianFinder (data stream median)
class MedianFinder {
    // TODO
    //Find the midpoint of the list and check it's value there, sorted.
    // vector<int> array; USE A PRIORITY QUEUE
    priority_queue<int> left;//max-heap by default (greatest -> smallest)
    priority_queue<int, vector<int>, greater<int>> right;
    // int median, first, last;
    public: 
    // MedianFinder(vector<int> array): 
    //int last = array.size()
    void addNum(int num) {

    }
    void findMedian(array){

    }

};

// Q4: LRU Cache
class LRUCache {
    // TODO: Least recently used. Set a priority somehow

};

// Q5: Producer-Consumer Queue
class BoundedBlockingQueue {
    // TODO
};

// Q6: Shortest path in grid
int shortestPath(vector<vector<int>>& grid) {
    // TODO
}

int main() {
    // Add test cases here
    return 0;
}