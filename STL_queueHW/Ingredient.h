#pragma once
#include <string>
#include <iostream>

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
		return name;
	}
	void setName(std::string name) {
		this->name = name;
	}
	int getTime_inMinutes() {
		return time_inMinutes;
	}
	void setTime_inMinutes() {
		this->time_inMinutes = time_inMinutes;
	}

	void showInfo()const {
		std::cout << name << "\ntime to cook: " << time_inMinutes << " minutes" << std::endl;
	}
	
	bool operator<(const Ingredient& right) const&
	{
		return time_inMinutes < right.time_inMinutes;
	}
};