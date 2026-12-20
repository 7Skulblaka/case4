#pragma once
#include <stdexcept>

template <typename T>
class Queue {
public:
    Queue() = default;
    ~Queue() = default;

    void push(const T& value);
    T pop();
    bool empty() const;
    size_t size() const;
    const T& front() const;

private:
    struct Node {
        T data;
        Node* next;
        Node(const T& val) : data(val), next(nullptr) {}
    };
    Node* head = nullptr;
    Node* tail = nullptr;
    size_t count = 0;
};

template <typename T>
void Queue<T>::push(const T& value) {
    Node* newNode = new Node(value);
    if (!tail) {
        head = tail = newNode;
    } else {
        tail->next = newNode;
        tail = newNode;
    }
    ++count;
}

template <typename T>
T Queue<T>::pop() {
    if (!head) throw std::runtime_error("Queue is empty");
    Node* temp = head;
    T value = temp->data;
    head = head->next;
    if (!head) tail = nullptr;
    delete temp;
    --count;
    return value;
}

template <typename T>
bool Queue<T>::empty() const {
    return count == 0;
}

template <typename T>
size_t Queue<T>::size() const {
    return count;
}

template <typename T>
const T& Queue<T>::front() const {
    if (!head) throw std::runtime_error("Queue is empty");
    return head->data;
}