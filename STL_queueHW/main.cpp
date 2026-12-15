#include "MyQueue.h"
#include <string>
#include "Ingredient.h"
#include <queue>

using std::cout;
using std::cin;
using std::endl;

int main()
{
	//Queue<std::string> numbs;
	//numbs.push("one");
	//numbs.push("two");
	//numbs.push("three");
	//numbs.push("four");
	//numbs.push("five");
	//numbs.push("six");

	//numbs.show();
	//cout << "first elemnt now:" << numbs.first() << "\n";

	//numbs.pop();
	//numbs.pop();

	//numbs.push("seven");

	//numbs.show();
	////cout << "first elemnt now:" << numbs.first() << "\n\n";

	//int counter = 0;
	//std::string currentWord = "";
	//std::string allF_TWords = "";
	//Queue<std::string> copyOfNumbs = numbs;

	//for (int i = 0; i < numbs.size(); i++) {
	//	currentWord = copyOfNumbs.first();
	//	if (std::tolower(currentWord[0]) == 'f' || std::tolower(currentWord[0]) == 't') {
	//		counter++;
	//		allF_TWords += currentWord + " ";
	//	}
	//	copyOfNumbs.pop();
	//}

	//cout << "\n\nit`s total of " << counter << " words that start with f or t: " << allF_TWords << endl;

	Ingredient chickenMeat("chicken meat", 25);
	Ingredient potato("potato", 20);
	Ingredient carrot("carrot", 6);
	Ingredient onion("onion", 6);
	Ingredient macaroni("macaroni", 5);
	Ingredient spices("spices", 1);
	Ingredient cheese("cheese", 7);

	std::queue<Ingredient> soupWithChicken;
	std::queue<Ingredient> macaroniWithCheese;
	std::queue<Ingredient> friedPotatoWithCheese;

	int menu = 1;
	while (menu != 0) {
		cout << "\033[33mWhat are we cooking?\033[0m\n";
		
	}

	return 0;
}