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

	Ingredient chickenMeat("chicken", 25);
	Ingredient potato("potato", 20);
	Ingredient carrot("carrot", 5);
	Ingredient onion("onion", 6);
	Ingredient macaroni("macaroni", 8);
	Ingredient spices("spices", 1);
	Ingredient cheese("cheese", 7);

	std::priority_queue<Ingredient> soupWithChicken;
	soupWithChicken.push(chickenMeat);
	soupWithChicken.push(potato);
	soupWithChicken.push(carrot);
	soupWithChicken.push(onion);
	soupWithChicken.push(spices);
	std::priority_queue<Ingredient> macaroniWithCheese;
	macaroniWithCheese.push(macaroni);
	macaroniWithCheese.push(cheese);
	std::priority_queue<Ingredient> friedPotatoWithCheese;
	friedPotatoWithCheese.push(potato);
	friedPotatoWithCheese.push(cheese);
	friedPotatoWithCheese.push(spices);
	std::priority_queue<Ingredient> chickenWithMacarons;
	chickenWithMacarons.push(chickenMeat);
	chickenWithMacarons.push(macaroni);
	chickenWithMacarons.push(spices);
	chickenWithMacarons.push(carrot);	
	std::priority_queue<Ingredient> potatoCasseroleWithChicken;
	potatoCasseroleWithChicken.push(potato);
	potatoCasseroleWithChicken.push(chickenMeat);
	potatoCasseroleWithChicken.push(spices);
	potatoCasseroleWithChicken.push(carrot);

	int totalDishes = 0;

	int menu = 1;
	while (menu != 0) {
		cout << "\033[33mWhat are we cooking?\033[0m\n" <<
			"0.EXIT\n1. soup with chicken\n2. Macaroni with cheese\n3. Fried potato with cheese\n4. Macarons with chicken\n5. Potato casserol with chicken\n";
		cin >> menu;
		switch (menu) {
		case 0:
			break;
		case 1: {
			std::queue<Ingredient> userIngredients;
			std::queue<Ingredient> Recipe;
			std::priority_queue<Ingredient> tempQueue = soupWithChicken;

			while (!tempQueue.empty()) {
				Recipe.push(tempQueue.top());
				tempQueue.pop();
			}

			std::string userIngredient;
			int userTime = 0;
			int success = 0;

			for (int i = 0; i < soupWithChicken.size(); ++i) {
				cout << "Add needed ingredient:";
				cin >> userIngredient;
				cout << "Add the time for cooking " << userIngredient << ": ";
				cin >> userTime;

				Ingredient userInput(userIngredient, userTime);		

				if (userInput == Recipe.front()) {
					userIngredients.push(userInput);
					cout << "You seccesfully added " << userIngredient << "\n";
					Recipe.pop();
					success++;
				}
				else {
					cout << "\033[31msomething gone wrong...\033[0m You have to try again!\nDo you want to try again?\n1 - \033[32myes\033[0m, \033[31m0 - no\033[0m\n";
					int userChoose = 0;
					cin >> userChoose;
					if (userChoose == 0) break;
					else {
						i = -1;
						success = 0;
						cout << "Let`s start again!\n";
						userIngredients = std::queue<Ingredient>();  //очищаем все, что уже добавил пользователь до этого
						Recipe = std::queue<Ingredient>();  //очищаем все что осталось в рецепте
						tempQueue = soupWithChicken;

						while (!tempQueue.empty()) {
							Recipe.push(tempQueue.top());  //возобнавляем рецепт
							tempQueue.pop();
						}
					}
				}
			}
			if (success == soupWithChicken.size()) {
				cout << "\033[93mGood! You have made the soup with chicken!\033[0m\n";
			}
			totalDishes++;
			break;
		}
		case 2: {
			std::queue<Ingredient> userIngredients;
			std::queue<Ingredient> Recipe;
			std::priority_queue<Ingredient> tempQueue = macaroniWithCheese;

			while (!tempQueue.empty()) {
				Recipe.push(tempQueue.top());
				tempQueue.pop();
			}

			std::string userIngredient;
			int userTime = 0;
			int success = 0;

			for (int i = 0; i < macaroniWithCheese.size(); ++i) {
				cout << "Add needed ingredient:";
				cin >> userIngredient;
				cout << "Add the time for cooking " << userIngredient << ": ";
				cin >> userTime;

				Ingredient userInput(userIngredient, userTime);

				if (userInput == Recipe.front()) {
					userIngredients.push(userInput);
					cout << "You seccesfully added " << userIngredient << "\n";
					Recipe.pop();
					success++;
				}
				else {
					cout << "\033[31msomething gone wrong...\033[0m You have to try again!\nDo you want to try again?\n1 - \033[32myes\033[0m, \033[31m0 - no\033[0m\n";
					int userChoose = 0;
					cin >> userChoose;
					if (userChoose == 0) break;
					else {
						i = -1;
						success = 0;
						cout << "Let`s start again!\n";
						userIngredients = std::queue<Ingredient>();  
						Recipe = std::queue<Ingredient>();  
						tempQueue = macaroniWithCheese;

						while (!tempQueue.empty()) {
							Recipe.push(tempQueue.top());  
							tempQueue.pop();
						}
					}
				}
			}
			if (success == macaroniWithCheese.size()) {
				cout << "\033[93mGood! You have made the macaroni with cheese!\033[0m\n";
			}
			totalDishes++;
			break;
		}
		case 3: {
			std::queue<Ingredient> userIngredients;
			std::queue<Ingredient> Recipe;
			std::priority_queue<Ingredient> tempQueue = friedPotatoWithCheese;

			while (!tempQueue.empty()) {
				Recipe.push(tempQueue.top());
				tempQueue.pop();
			}

			std::string userIngredient;
			int userTime = 0;
			int success = 0;

			for (int i = 0; i < friedPotatoWithCheese.size(); ++i) {
				cout << "Add needed ingredient:";
				cin >> userIngredient;
				cout << "Add the time for cooking " << userIngredient << ": ";
				cin >> userTime;

				Ingredient userInput(userIngredient, userTime);

				if (userInput == Recipe.front()) {
					userIngredients.push(userInput);
					cout << "You seccesfully added " << userIngredient << "\n";
					Recipe.pop();
					success++;
				}
				else {
					cout << "\033[31msomething gone wrong...\033[0m You have to try again!\nDo you want to try again?\n1 - \033[32myes\033[0m, \033[31m0 - no\033[0m\n";
					int userChoose = 0;
					cin >> userChoose;
					if (userChoose == 0) break;
					else {
						i = -1;
						success = 0;
						cout << "Let`s start again!\n";
						userIngredients = std::queue<Ingredient>();
						Recipe = std::queue<Ingredient>();
						tempQueue = friedPotatoWithCheese;

						while (!tempQueue.empty()) {
							Recipe.push(tempQueue.top());
							tempQueue.pop();
						}
					}
				}
			}
			if (success == friedPotatoWithCheese.size()) {
				cout << "\033[93mGood! You have made the fried potato with cheese!\033[0m\n";
			}
			totalDishes++;
			break;
		}
		case 4: {
			std::queue<Ingredient> userIngredients;
			std::queue<Ingredient> Recipe;
			std::priority_queue<Ingredient> tempQueue = chickenWithMacarons;

			while (!tempQueue.empty()) {
				Recipe.push(tempQueue.top());
				tempQueue.pop();
			}

			std::string userIngredient;
			int userTime = 0;
			int success = 0;

			for (int i = 0; i < chickenWithMacarons.size(); ++i) {
				cout << "Add needed ingredient:";
				cin >> userIngredient;
				cout << "Add the time for cooking " << userIngredient << ": ";
				cin >> userTime;

				Ingredient userInput(userIngredient, userTime);

				if (userInput == Recipe.front()) {
					userIngredients.push(userInput);
					cout << "You seccesfully added " << userIngredient << "\n";
					Recipe.pop();
					success++;
				}
				else {
					cout << "\033[31msomething gone wrong...\033[0m You have to try again!\nDo you want to try again?\n1 - \033[32myes\033[0m, \033[31m0 - no\033[0m\n";
					int userChoose = 0;
					cin >> userChoose;
					if (userChoose == 0) break;
					else {
						i = -1;
						success = 0;
						cout << "Let`s start again!\n";
						userIngredients = std::queue<Ingredient>();
						Recipe = std::queue<Ingredient>();
						tempQueue = chickenWithMacarons;

						while (!tempQueue.empty()) {
							Recipe.push(tempQueue.top());
							tempQueue.pop();
						}
					}
				}
			}
			if (success == chickenWithMacarons.size()) {
				cout << "\033[93mGood! You have made the macarons with chicken!\033[0m\n";
			}
			totalDishes++;
			break;
		}
		case 5: {
			std::queue<Ingredient> userIngredients;
			std::queue<Ingredient> Recipe;
			std::priority_queue<Ingredient> tempQueue = potatoCasseroleWithChicken;

			while (!tempQueue.empty()) {
				Recipe.push(tempQueue.top());
				tempQueue.pop();
			}

			std::string userIngredient;
			int userTime = 0;
			int success = 0;

			for (int i = 0; i < potatoCasseroleWithChicken.size(); ++i) {
				cout << "Add needed ingredient:";
				cin >> userIngredient;
				cout << "Add the time for cooking " << userIngredient << ": ";
				cin >> userTime;

				Ingredient userInput(userIngredient, userTime);

				if (userInput == Recipe.front()) {
					userIngredients.push(userInput);
					cout << "You seccesfully added " << userIngredient << "\n";
					Recipe.pop();
					success++;
				}
				else {
					cout << "\033[31msomething gone wrong...\033[0m You have to try again!\nDo you want to try again?\n1 - \033[32myes\033[0m, \033[31m0 - no\033[0m\n";
					int userChoose = 0;
					cin >> userChoose;
					if (userChoose == 0) break;
					else {
						i = -1;
						success = 0;
						cout << "Let`s start again!\n";
						userIngredients = std::queue<Ingredient>();
						Recipe = std::queue<Ingredient>();
						tempQueue = potatoCasseroleWithChicken;

						while (!tempQueue.empty()) {
							Recipe.push(tempQueue.top());
							tempQueue.pop();
						}
					}
				}
			}
			if (success == potatoCasseroleWithChicken.size()) {
				cout << "\033[93mGood! You have made the potato casserole with chicken!\033[0m\n";
			}
			totalDishes++;
			break;
		}
		default:
			cout << "Unknown number!\n";
		}
	}

	if (totalDishes >= 5) {
		cout << "Wow! You have put on a REAL \033[93mFEAST\033[0m today!\n";
	}
	else if (totalDishes > 0) {
		cout << "Bon appetit. See you next time!\n";
	}
	else {
		cout << "Nothing for today? okay! But don`t starve yourself.\n";
	}

	return 0;
}