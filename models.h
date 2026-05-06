#pragma once
#include <iostream>

using namespace std;

template<typename T, int MAX = 10>
class Deque {
    T arr[MAX];
    int front;
    int rear;

public:
    Deque() {
        front = -1;
        rear = -1;
    }

    bool empty() const {
        return (front == -1 && rear == -1);
    }

    bool isFull() const {
        int next = (rear + 1) % MAX;
        return next == front;
    }

    void push_front(T item) {
        if (isFull()) {
            cout << "Queue doludur!" << endl;
            return;
        }

        if (empty()) {
            front = rear = 0;
        }
        else {
            front--;
            if (front < 0)
                front = MAX - 1;
        }

        arr[front] = item;
    }

    void push_rear(T item) {
        if (isFull()) {
            cout << "Queue doludur!" << endl;
            return;
        }

        if (empty()) {
            front = rear = 0;
        }
        else {
            rear = (rear + 1) % MAX;
        }

        arr[rear] = item;
    }

    void pop_front() {
        if (empty()) {
            cout << "Queue bosdur!" << endl;
            return;
        }

        if (front == rear) {
            front = rear = -1;
        }
        else {
            front = (front + 1) % MAX;
        }
    }

    void pop_rear() {
        if (empty()) {
            cout << "Queue bosdur!" << endl;
            return;
        }

        if (front == rear) {
            front = rear = -1;
        }
        else {
            if (rear == 0)
                rear = MAX - 1;
            else
                rear--;
        }
    }

    void print() const {
        if (empty()) {
            cout << "Queue bosdur!" << endl;
            return;
        }

        int i = front;

        while (i != rear) {
            cout << arr[i] << " ";
            i = (i + 1) % MAX;
        }

        cout << arr[rear] << endl;
    }
};