#include <iostream>
#include <stdexcept>
#include <utility>

template <typename T>
class Stack {
private:
    T* data_;
    size_t size_;
    size_t capacity_;

    void resize(size_t new_capacity) {
        T* new_data = new T[new_capacity];
        for (size_t i = 0; i < size_; ++i) {
            new_data[i] = std::move(data_[i]);
        }
        delete[] data_;
        data_ = new_data;
        capacity_ = new_capacity;
    }

public:
    // Конструктор за замовчуванням
    explicit Stack(size_t initial_capacity = 4)
        : data_(new T[initial_capacity]), size_(0), capacity_(initial_capacity) {}

    // Деструктор
    ~Stack() {
        delete[] data_;
    }

    // Конструктор копіювання
    Stack(const Stack& other)
        : data_(new T[other.capacity_]), size_(other.size_), capacity_(other.capacity_) {
        for (size_t i = 0; i < size_; ++i) {
            data_[i] = other.data_[i];
        }
    }

    // Оператор присвоювання копіюванням
    Stack& operator=(const Stack& other) {
        if (this != &other) {
            T* new_data = new T[other.capacity_];
