#pragma once
#include <iostream>
#include <vector>
using std::cout;
using std::endl;


template <typename U>
class Queue {
protected:
	std::vector<U> queueArray;
	int current;
public:
	bool isEmpty()const {
		if (queueArray.empty()) return true;
		return false;
	}

	T first()const {
		if (queueArray.empty()) throw "queue is empty";
		return *queueArray.back();
	}

	void push(U value) {
		if (queueArray.empty()) throw "queue is empty";
		queueArray.push_back(value);
	}

	void pop() {
		if (queueArray.empty()) throw "queue is empty";
		queueArray.pop_back();
	}

	void show()const {
		for (int i = 0; i < queueArray.size(); i++) {
			cout << queueArray[i];
		}
	}
};