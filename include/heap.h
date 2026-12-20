#pragma once
#include <vector>
#include <stdexcept>
#include <functional>

template <typename T, typename Compare = std::less<T>>
class Heap {
public:
    Heap() = default;
    ~Heap() = default;

    void push(const T& value);
    T pop();
    bool empty() const;
    size_t size() const;
    const T& top() const;

private:
    std::vector<T> data;
    Compare comp;

    void heapifyUp(size_t index);
    void heapifyDown(size_t index);
};

template <typename T, typename Compare>
void Heap<T, Compare>::push(const T& value) {
    data.push_back(value);
    heapifyUp(data.size() - 1);
}

template <typename T, typename Compare>
T Heap<T, Compare>::pop() {
    if (data.empty()) throw std::runtime_error("Heap is empty");
    T top = data.front();
    data.front() = data.back();
    data.pop_back();
    if (!data.empty()) heapifyDown(0);
    return top;
}

template <typename T, typename Compare>
bool Heap<T, Compare>::empty() const {
    return data.empty();
}

template <typename T, typename Compare>
size_t Heap<T, Compare>::size() const {
    return data.size();
}

template <typename T, typename Compare>
const T& Heap<T, Compare>::top() const {
    if (data.empty()) throw std::runtime_error("Heap is empty");
    return data.front();
}

template <typename T, typename Compare>
void Heap<T, Compare>::heapifyUp(size_t index) {
    while (index > 0) {
        size_t parent = (index - 1) / 2;
        if (comp(data[index], data[parent])) {
            std::swap(data[index], data[parent]);
            index = parent;
        } else break;
    }
}

template <typename T, typename Compare>
void Heap<T, Compare>::heapifyDown(size_t index) {
    size_t size = data.size();
    while (true) {
        size_t left = 2 * index + 1;
        size_t right = 2 * index + 2;
        size_t extremum = index;
        if (left < size && comp(data[left], data[extremum])) extremum = left;
        if (right < size && comp(data[right], data[extremum])) extremum = right;
        if (extremum != index) {
            std::swap(data[index], data[extremum]);
            index = extremum;
        } else break;
    }
}