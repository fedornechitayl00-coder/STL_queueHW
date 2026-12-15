#include "MyQueue.h"
#include <string>

using std::cout;
using std::endl;

int main()
{
	Queue<std::string> numbs;
	numbs.push("one");
	numbs.push("two");
	numbs.push("three");
	numbs.push("four");
	numbs.push("five");
	numbs.push("six");

	numbs.show();
	cout << "first elemnt now:" << numbs.first() << "\n";

	numbs.pop();
	numbs.pop();

	numbs.push("seven");

	numbs.show();
	//cout << "first elemnt now:" << numbs.first() << "\n\n";

	int counter = 0;
	std::string currentWord = "";
	std::string allF_TWords = "";
	Queue<std::string> copyOfNumbs = numbs;

	for (int i = 0; i < numbs.size(); i++) {
		currentWord = copyOfNumbs.first();
		if (std::tolower(currentWord[0]) == 'f' || std::tolower(currentWord[0]) == 't') {
			counter++;
			allF_TWords += currentWord + " ";
		}
		copyOfNumbs.pop();
	}

	cout << "\n\nit`s total of " << counter << " words that start with f or t: " << allF_TWords << endl;



	return 0;
}