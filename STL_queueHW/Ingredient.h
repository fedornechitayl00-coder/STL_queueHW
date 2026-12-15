#pragma once
#include <string>
#include <iostream>

using std::cout;

class Ingredient {
protected:
	std::string name;
	int time_inMinutes;
public:
	Ingredient() {
		name = "undefined";
		time_inMinutes = 0;
	}
	Ingredient(std::string name, int time_inMinutes) {
		this->name = name;;
		this->time_inMinutes = time_inMinutes;
	}

	std::string getName() {

	}
	void setName(std::string name) {

	}
	int getTime_inMinutes() {

	}
	void setTime_inMinutes() {

	}

	void showInfo()const {
		cout << name << "\ntime to cook: " << time_inMinutes << " minutes" << std::endl;
	}
	
	bool operator<(const Ingredient& right) const&
	{
		return time_inMinutes < right.time_inMinutes;
	}
};