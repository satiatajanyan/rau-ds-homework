#include <iostream>
#include <vector>
#include <stdexcept>
#include <algorithm>

template <typename T>
class MaxHeap {
    std::vector<T> heap;

    size_t parent(size_t i) const {
        return (i - 1) / 2;
    }

    size_t leftChild(size_t i) const {
        return 2 * i + 1;
    }

    size_t rightChild(size_t i) const {
        return 2 * i + 2;
    }

    void siftUp(size_t i) {
        while (i > 0 && heap[i] > heap[parent(i)]) {
            std::swap(heap[i], heap[parent(i)]);
            i = parent(i);
        }
    }

    void siftDown(size_t i) {
        size_t large = i;
        size_t left = leftChild(i);
        size_t right = rightChild(i);

        if (left < heap.size() && heap[left] > heap[large]) {
            large = left;
        }
        if (right < heap.size() && heap[right] > heap[large]) {
            large = right;
        }
        if (large != i) {
            std::swap(heap[i], heap[large]);
            siftDown(large);
        }
    }

public:
    MaxHeap() {}

    MaxHeap(const std::vector<T>& data) {
        heap = data;
        if (heap.size() <= 1) return;

        for (int i = static_cast<int>(heap.size() / 2) - 1; i >= 0; --i) {
            siftDown(i);
        }
    }

    void push(const T& value) {
        heap.push_back(value);
        siftUp(heap.size() - 1);
    }

    void pop() {
        if (heap.empty()) return;

        heap[0] = heap.back();
        heap.pop_back();

        if (!heap.empty()) {
            siftDown(0);
        }
    }

    const T& top() const {
        if (heap.empty()) throw std::runtime_error("heap is empty");
        return heap[0];
    }

    size_t size() const {
        return heap.size();
    }

    bool empty() const {
        return heap.empty();
    }

    void clear() {
        heap.clear();
    }

    static bool isHeap(const std::vector<T>& data) {
        size_t n = data.size();
        if (n <= 1) return true;

        for (size_t i = 0; i <= (n / 2) - 1; ++i) {
            size_t left = 2 * i + 1;
            size_t right = 2 * i + 2;

            if (left < n && data[i] < data[left]) return false;
            if (right < n && data[i] < data[right]) return false;
        }
        return true;
    }

    void print() {
        for (const auto& val : heap) {
            std::cout << val << " ";
        }
        std::cout << std::endl;
    }
};

int main() {
    MaxHeap<int> h;
    h.push(15);
    h.push(42);
    h.push(7);
    h.push(23);
    h.push(50);

    std::cout << "h: ";
    h.print();
    std::cout << "max: " << h.top() << ", size: " << h.size() << "\n";

    h.pop();
    std::cout << "after pop, max: " << h.top() << "\n";

    std::vector<int> arr = {3, 9, 2, 1, 4, 8};
    std::cout << "arr isHeap: " << MaxHeap<int>::isHeap(arr) << "\n";

    MaxHeap<int> h2(arr);
    std::cout << "h2 from arr: ";
    h2.print();

    std::cout << "pop all from h2: ";
    while (!h2.empty()) {
        std::cout << h2.top() << " ";
        h2.pop();
    }
    std::cout << "\n";

    h.clear();
    std::cout << "h empty after clear: " << h.empty() << "\n";

    return 0;
}
