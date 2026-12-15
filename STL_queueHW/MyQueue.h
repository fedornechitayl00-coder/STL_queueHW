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

	U first()const {
		if (queueArray.empty()) throw "queue is empty";
		return queueArray.back();
	}

	void push(U value) {
		queueArray.push_back(value);
	}

	void pop() {
		if (queueArray.empty()) throw "queue is empty";
		queueArray.pop_back();
	}

	int size() {
		return queueArray.size();
	}

	void show()const {
		for (int i = 0; i < queueArray.size(); i++) {
			cout << queueArray[i] << " ";
		}
		cout << endl;
	}
};