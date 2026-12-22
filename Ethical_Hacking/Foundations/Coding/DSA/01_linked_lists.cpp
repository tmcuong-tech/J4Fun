#include <iostream>
#include <stdexcept>

struct Node {
    int value;
    Node* next;
    explicit Node(int v) : value(v), next(nullptr) {}
};

class SinglyList {
public:
    SinglyList() = default;
    SinglyList(const SinglyList&) = delete;
    SinglyList& operator=(const SinglyList&) = delete;
    ~SinglyList() { clear(); }

    bool empty() const { return head_ == nullptr; }

    void push_front(int value) {
        Node* node = new Node(value);
        node->next = head_;
        head_ = node;
    }

    // index dùng kiểu 0-based: index 0 là đầu danh sách.
    void insert_at(std::size_t index, int value) {
        if (index == 0) {
            push_front(value);
            return;
        }
        Node* previous = node_at(index - 1);
        Node* node = new Node(value);
        node->next = previous->next;
        previous->next = node;
    }

    void erase_at(std::size_t index) {
        if (empty()) throw std::out_of_range("xoa danh sach rong");
        if (index == 0) {
            Node* old = head_;
            head_ = head_->next;
            delete old;
            return;
        }
        Node* previous = node_at(index - 1);
        Node* old = previous->next;
        if (!old) throw std::out_of_range("index vuot kich thuoc danh sach");
        previous->next = old->next;
        delete old;
    }

    void reverse_iterative() {
        Node* previous = nullptr;
        Node* current = head_;
        while (current) {
            Node* next = current->next;
            current->next = previous;
            previous = current;
            current = next;
        }
        head_ = previous;
    }

    void reverse_recursive() { head_ = reverse_nodes(head_); }

    void print_forward() const {
        for (Node* current = head_; current; current = current->next)
            std::cout << current->value << (current->next ? " -> " : "\n");
        if (!head_) std::cout << "(empty)\n";
    }

    void print_reverse_recursive() const { print_reverse_nodes(head_); std::cout << '\n'; }

private:
    Node* head_ = nullptr;

    Node* node_at(std::size_t index) const {
        Node* current = head_;
        while (current && index > 0) {
            current = current->next;
            --index;
        }
        if (!current) throw std::out_of_range("index vuot kich thuoc danh sach");
        return current;
    }

    static Node* reverse_nodes(Node* current) {
        if (!current || !current->next) return current;
        Node* new_head = reverse_nodes(current->next);
        current->next->next = current;
        current->next = nullptr;
        return new_head;
    }

    static void print_reverse_nodes(const Node* node) {
        if (!node) return;
        print_reverse_nodes(node->next);
        std::cout << node->value << ' ';
    }

    void clear() {
        while (head_) {
            Node* next = head_->next;
            delete head_;
            head_ = next;
        }
    }
};

struct DoublyNode {
    int value;
    DoublyNode* previous;
    DoublyNode* next;
    explicit DoublyNode(int v) : value(v), previous(nullptr), next(nullptr) {}
};

class DoublyList {
public:
    DoublyList() = default;
    DoublyList(const DoublyList&) = delete;
    DoublyList& operator=(const DoublyList&) = delete;
    ~DoublyList() { clear(); }

    void push_front(int value) {
        DoublyNode* node = new DoublyNode(value);
        node->next = head_;
        if (head_) head_->previous = node;
        else tail_ = node;
        head_ = node;
    }

    void push_back(int value) {
        DoublyNode* node = new DoublyNode(value);
        node->previous = tail_;
        if (tail_) tail_->next = node;
        else head_ = node;
        tail_ = node;
    }

    void erase_at(std::size_t index) {
        DoublyNode* node = head_;
        while (node && index > 0) { node = node->next; --index; }
        if (!node) throw std::out_of_range("index vuot kich thuoc danh sach");
        if (node->previous) node->previous->next = node->next;
        else head_ = node->next;
        if (node->next) node->next->previous = node->previous;
        else tail_ = node->previous;
        delete node;
    }

    void print_forward() const {
        for (DoublyNode* p = head_; p; p = p->next)
            std::cout << p->value << (p->next ? " <-> " : "\n");
        if (!head_) std::cout << "(empty)\n";
    }

    void print_backward() const {
        for (DoublyNode* p = tail_; p; p = p->previous)
            std::cout << p->value << (p->previous ? " <-> " : "\n");
        if (!tail_) std::cout << "(empty)\n";
    }

private:
    DoublyNode* head_ = nullptr;
    DoublyNode* tail_ = nullptr;

    void clear() {
        while (head_) {
            DoublyNode* next = head_->next;
            delete head_;
            head_ = next;
        }
        tail_ = nullptr;
    }
};

int main() {
    SinglyList list;
    list.push_front(20);
    list.push_front(10);
    list.insert_at(2, 30);
    std::cout << "Singly list: "; list.print_forward();
    std::cout << "In reverse order (recursion): "; list.print_reverse_recursive();
    list.erase_at(1);
    list.reverse_iterative();
    std::cout << "After erase and iterative reverse: "; list.print_forward();
    list.reverse_recursive();
    std::cout << "After recursive reverse: "; list.print_forward();

    DoublyList doubly;
    doubly.push_back(1); doubly.push_back(2); doubly.push_front(0);
    std::cout << "Doubly forward: "; doubly.print_forward();
    std::cout << "Doubly backward: "; doubly.print_backward();
    doubly.erase_at(1);
    std::cout << "Doubly after erase index 1: "; doubly.print_forward();
}
