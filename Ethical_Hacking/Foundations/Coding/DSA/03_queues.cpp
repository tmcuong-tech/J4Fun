#include <iostream>
#include <stdexcept>
#include <vector>

class CircularQueue {
public:
    explicit CircularQueue(std::size_t capacity) : data_(capacity), front_(0), size_(0) {
        if (capacity == 0) throw std::invalid_argument("capacity phai lon hon 0");
    }
    bool empty() const { return size_ == 0; }
    bool full() const { return size_ == data_.size(); }
    void enqueue(int value) {
        if (full()) throw std::overflow_error("queue day");
        data_[(front_ + size_) % data_.size()] = value;
        ++size_;
    }
    int dequeue() {
        if (empty()) throw std::underflow_error("queue rong");
        int value = data_[front_];
        front_ = (front_ + 1) % data_.size();
        --size_;
        return value;
    }
    int front() const {
        if (empty()) throw std::underflow_error("queue rong");
        return data_[front_];
    }
private:
    std::vector<int> data_;
    std::size_t front_;
    std::size_t size_;
};

struct QueueNode { int value; QueueNode* next; };
class LinkedQueue {
public:
    ~LinkedQueue() { while (front_) dequeue(); }
    bool empty() const { return front_ == nullptr; }
    void enqueue(int value) {
        QueueNode* node = new QueueNode{value, nullptr};
        if (rear_) rear_->next = node;
        else front_ = node;
        rear_ = node;
    }
    int dequeue() {
        if (empty()) throw std::underflow_error("queue rong");
        QueueNode* old = front_;
        int value = old->value;
        front_ = old->next;
        if (!front_) rear_ = nullptr;
        delete old;
        return value;
    }
    int front() const {
        if (empty()) throw std::underflow_error("queue rong");
        return front_->value;
    }
private:
    QueueNode* front_ = nullptr;
    QueueNode* rear_ = nullptr;
};

int main() {
    CircularQueue array_queue(3);
    array_queue.enqueue(10); array_queue.enqueue(20); array_queue.enqueue(30);
    std::cout << "Array queue: ";
    while (!array_queue.empty()) std::cout << array_queue.dequeue() << ' ';
    std::cout << '\n';
    // Circular buffer cho phép tái sử dụng chỗ trống đầu sau dequeue.
    array_queue.enqueue(40); array_queue.enqueue(50);
    std::cout << "After wraparound, front = " << array_queue.front() << '\n';

    LinkedQueue linked_queue;
    linked_queue.enqueue(1); linked_queue.enqueue(2); linked_queue.enqueue(3);
    std::cout << "Linked queue: ";
    while (!linked_queue.empty()) std::cout << linked_queue.dequeue() << ' ';
    std::cout << '\n';
}
