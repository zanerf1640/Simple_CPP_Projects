/*
This is a simple implementation of a Circular Buffer (also known as a ring buffer) in C++17.
A ciruclar buffer is a data structure that uses a single, fixed-size buffer as if it were connected end-to-end.
It is useful for buffering data streams.
*/

// To Compile: g++ -std=c++17 Circular_Buffer.cpp -o Circular_Buffer
// To Run: ./Circular_Buffer


/*
    Circular Buffer Structure:
    
        -------------
        |   Head    |
        |     .     |
        |     .     |
        |     .     |
        |   Tail    |
        -------------

        Tail --> Head
    
    When adding an element, the head moves forward.
    When removing an element, the tail moves forward.

    Author: Zane Francis
*/

#include <iostream>
#include <vector>

using namespace std;

class CircularBuffer {
    private:
        vector<int> buffer;
        size_t head;
        size_t tail;
        size_t maxSize;
        bool full;
    
    public:
        CircularBuffer(size_t size) : buffer(size), head(0), tail(0), maxSize(size), full(false) {} // Constructor to initialize buffer with given size

        void add(int item) {
            buffer[head] = item; // Adding an item at the head position
            // Move head forward
            if(full) {
                tail = (tail + 1) % maxSize;
            }
            // Update head position
            head = (head + 1) % maxSize;
            if(head == tail) {
                full = true;
            }
        }

        void remove() {
            if(isEmpty()) {
                throw runtime_error("Buffer is empty");
            }
            tail = (tail + 1) % maxSize; // Move tail forward
            full = false;
        }

        bool isEmpty() const {
            return (!full && (head == tail));
        }

        int size() const {
            if(full) {
                return maxSize;
            }
            // Calculate current size
            if (head >= tail) {
                return head - tail;  
            }else {
                return maxSize + head - tail;
            }
        }

        void display() const {
            if (isEmpty()) {
                cout << "Buffer is empty" << endl;
                return;
            }
            cout << "Buffer contents: ";
            size_t index = tail;
            size_t count = size(); // Get the actual number of elements
            for (size_t i = 0; i < count; i++) {
                cout << buffer[index] << " ";
                index = (index + 1) % maxSize;
            }
            cout << endl;
        }
};

int main() {
    CircularBuffer cb(5); // Create a circular buffer of size 5

    cb.add(1);
    cb.add(2);
    cb.add(3);
    cb.display(); // Should display: 1 2 3

    cb.remove();
    cb.display(); // Should display: 2 3

    cb.add(4);
    cb.add(5);
    cb.add(6);
    cb.add(7); // This will overwrite the oldest data (2)
    cb.display(); // Should display: 3 4 5 6 7

    cout << "Current size: " << cb.size() << endl; // Should display: 5

    return 0;
}