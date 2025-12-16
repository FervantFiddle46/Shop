#include <iostream>
#include <Windows.h>

void WrongChoice();

void Basket(int apple, int applePrice, int orange, int orangePrice, int apricot, int apricotPrice, int pear, int pearPrice, int tomato,
	int tomatoPrice, int onion, int onionPrice, int cucumber, int cucumberPrice,
	int garlic, int garlicPrice, int parsley, double parsleyPrice);

void Choising(int choice, int qua, int apple, int applePrice, int orange, int orangePrice, int apricot, int apricotPrice, int pear, int pearPrice, int tomato,
	int tomatoPrice, int onion, int onionPrice, int cucumber, int cucumberPrice,
	int garlic, int garlicPrice, int parsley, int parsleyPrice);

void shop(int choice, int qua, int apple, int applePrice, int orange, int orangePrice, int apricot, int apricotPrice, int pear, int pearPrice, int tomato,
	int tomatoPrice, int onion, int onionPrice, int cucumber, int cucumberPrice,
	int garlic, int garlicPrice, int parsley, int parsleyPrice);


int main()
{
	setlocale(LC_ALL, "ru");
	std::cout << "\tСоки Радосвета\n\n";
	std::cout << "Добро пожаловать в магазин \"Соки Радосвета!\" Здесь вас будут ждать лучшие напитки по доступной цене!\n\n\n";
	system("pause");
	
	int qua = 0;

	int apple = 0, orange = 0, apricot = 0, pear = 0;
	int applePrice = 100, orangePrice = 110, apricotPrice = 80, pearPrice = 75;

	int tomato = 0, onion = 0, cucumber = 0;
	int tomatoPrice = 60, onionPrice = 30, cucumberPrice = 15;

	int garlic = 0, parsley = 0;
	int garlicPrice = 120;
	double parsleyPrice = 150;

	system("cls");
	std::cout << "Ознакомтесь с категориями товаров:\n\nФруктовые\nОвощные\nЧаи\n\nОзнакомились?\n\n";
	system("pause");

	int choice = 0;
	

	shop(choice, qua, apple, applePrice, orange, orangePrice, apricot, apricotPrice, pear, pearPrice, tomato,
		tomatoPrice, onion, onionPrice, cucumber, cucumberPrice,
		garlic, garlicPrice, parsley, parsleyPrice);
	

	std::cout << "\n\n\n\n\n\n";
	system("pause");
	return 0;
}

void WrongChoice()
{
	std::cout << "\n\nТакого выбора нет!\n";
	Sleep(1000);
	system("cls");
}

void Basket(int apple, int applePrice, int orange, int orangePrice, int apricot, int apricotPrice, int pear, int pearPrice, int tomato,
	int tomatoPrice, int onion, int onionPrice, int cucumber, int cucumberPrice,
	int garlic, int garlicPrice, int parsley, double parsleyPrice)
{
	double sum = 0;
	std::cout << "Добро пожаловать в корзину!\n\nВаши покупки:\n\n";
	if (apple > 0)
	{
		std::cout << "Яблочный сок: " << apple << " литров - " << applePrice << " рублей\n";
	}
	if (orange > 0)
	{
		std::cout << "Апельсиновый сок: " << orange << " литров - " << orangePrice << " рублей\n";
	}
	if (apricot > 0)
	{
		std::cout << "Абрикосовый сок: " << apricot << " литров - " << apricotPrice << " рублей\n";
	}
	if (pear > 0)
	{
		std::cout << "Грушевый сок: " << pear << " литра - " << pearPrice << " рублей\n\n";
	}
	if (tomato > 0)
	{
		std::cout << "Томатный сок: " << tomato << " литра - " << tomatoPrice << " рублей\n";
	}
	if (onion > 0)
	{
		if (onion > 4)
		{
			int onionGift = 0;
			onionGift = onion / 4;
			std::cout << "Луковый сок: " << onion << " литра - " << onionPrice << " рублей + " << onionGift << " в подарок!\n";
		}
		else
		{
			std::cout << "Луковый сок: " << onion << " литра - " << onionPrice << " рублей\n";
		}

	}
	if (cucumber > 0)
	{
		std::cout << "Огуречный сок: " << cucumber << " литра - " << cucumberPrice << " рублей\n";
	}
	if (garlic > 0)
	{
		std::cout << "Чесночный чай: " << garlic << " литра - " << garlicPrice << " рублей\n";
	}
	if (parsley > 0)
	{
		if (parsley >= 3)
		{
			std::cout << "Петрушовый чай: " << parsley << " литра - " << parsleyPrice << " рублей\n"; 
			parsleyPrice = parsleyPrice * 0.95;
		}
		std::cout << "+ cкидка 5% - " << parsleyPrice;
	}
	

	sum = applePrice + orangePrice + apricotPrice + pearPrice + tomatoPrice + onionPrice + cucumberPrice + garlicPrice + parsleyPrice;


	std::cout << "\n\nИ того, с вас: " << sum << " Рублей";

	if (sum > 1000)
	{
		sum = sum * 0.87;
		std::cout << " + скидка 13% за покупку, свыше 1000 рублей - " << sum;
	}



	std::cout << "\n\nВозвращайтесь!\n\n";
	system("pause");
}

void Choising(int choice, int qua, int apple, int applePrice, int orange, int orangePrice, int apricot, int apricotPrice, int pear, int pearPrice, int tomato,
	int tomatoPrice, int onion, int onionPrice, int cucumber, int cucumberPrice,
	int garlic, int garlicPrice, int parsley, int parsleyPrice)
{

	std::cout << "\n\nЖелате продолжить покупки или перейти в корзину?\n1 - Продолжить покупки\n2 - Перейти в корзину\n\n";
	std::cin >> choice;
	if (choice == 1)
	{
		system("cls");
		std::cout << "\n\nДавайте ещё раз!\n\n";
		return;
	}
	else if (choice == 2)
	{
		system("cls");
		Basket(apple, applePrice, orange, orangePrice, apricot, apricotPrice, pear, pearPrice, tomato,
			tomatoPrice, onion, onionPrice, cucumber, cucumberPrice,
			garlic, garlicPrice, parsley, parsleyPrice);
		return;
	}
	else
	{
		while (true)
		{
			WrongChoice();
			break;
		}

	}
}

void shop(int choice, int qua, int apple, int applePrice, int orange, int orangePrice, int apricot, int apricotPrice, int pear, int pearPrice, int tomato,
	int tomatoPrice, int onion, int onionPrice, int cucumber, int cucumberPrice,
	int garlic, int garlicPrice, int parsley, int parsleyPrice)
{
	while (true)
	{
		std::cout << "\n\nТеперь настало время выбора!\n\n1 - Фруктовые\n2 - Овощные\n3 - Чаи\n4 - Завершить покупки\n\nПожалуйста, введите нужную вам цифру!\n\n";

		std::cin >> choice;

		if (choice == 1)
		{
			while (true)
			{
				system("cls");
				std::cout << "Категория Фруктовые:";
				std::cout << "\n\n1 - Яблочный, 100р.\n2 - Апельсиновый, 110р.\n3 - Абрикосовый, 80р.\n4 - Грушевый, 75р.\n\n5 - Покинуть категорию\n\n";
				choice = 0;
				std::cin >> choice;

				if (choice == 1)
				{
					while (true)
					{
						std::cout << "\n\nВы выбрали яблочный сок. Сколько банок сока вы желаете?\n\n";
						std::cin >> qua;
						if (qua < 0)
						{
							std::cout << "Выбирайте положительное число!";
							break;
						}
						apple = apple + qua;
						applePrice = applePrice * apple;
						Choising(choice, qua, apple, applePrice, orange, orangePrice, apricot, apricotPrice, pear, pearPrice, tomato,
							tomatoPrice, onion, onionPrice, cucumber, cucumberPrice,
							garlic, garlicPrice, parsley, parsleyPrice);
						break;
					}
				}

				else if (choice == 2)
				{
					while (true)
					{
						std::cout << "\n\nВы выбрали апельсиновый сок. Сколько банок сока вы желаете?\n\n";
						std::cin >> qua;
						if (qua < 0)
						{
							std::cout << "Выбирайте положительное число!";
							break;
						}
						orange = orange + qua;
						orangePrice = orangePrice * orange;
						Choising(choice, qua, apple, applePrice, orange, orangePrice, apricot, apricotPrice, pear, pearPrice, tomato,
							tomatoPrice, onion, onionPrice, cucumber, cucumberPrice,
							garlic, garlicPrice, parsley, parsleyPrice);
						break;
					}
					
				}

				else if (choice == 3)
				{
					while (true)
					{
						std::cout << "\n\nВы выбрали абрикосовый сок. Сколько банок сока вы желаете?\n\n";
						std::cin >> qua;
						if (qua < 0)
						{
							std::cout << "Выбирайте положительное число!";
							break;
						}
						apricot = apricot + qua;
						apricotPrice = apricotPrice * apricot;
						Choising(choice, qua, apple, applePrice, orange, orangePrice, apricot, apricotPrice, pear, pearPrice, tomato,
							tomatoPrice, onion, onionPrice, cucumber, cucumberPrice,
							garlic, garlicPrice, parsley, parsleyPrice);
						break;
					}
					
				}

				else if (choice == 4)
				{
					while (true)
					{
						std::cout << "\n\nВы выбрали грушевый сок. Сколько банок сока вы желаете?\n\n";
						std::cin >> qua;
						if (qua < 0)
						{
							std::cout << "Выбирайте положительное число!";
							break;
						}
						pear = pear + qua;
						pearPrice = pearPrice * pear;
						Choising(choice, qua, apple, applePrice, orange, orangePrice, apricot, apricotPrice, pear, pearPrice, tomato,
							tomatoPrice, onion, onionPrice, cucumber, cucumberPrice,
							garlic, garlicPrice, parsley, parsleyPrice);
						break;
					}
					
				}

				else if (choice == 5)
				{
					system("cls");
					break;
				}

				else
				{
					std::cout << "\n\nНет такого товара! Введите нужный!!\n";
					Sleep(1000);
					system("cls");
					continue;
				}
				break;
			}
			continue;

		}

		if (choice == 2)
		{

			while (true)
			{
				system("cls");
				std::cout << "Категория Овощные:";
				std::cout << "\n\n1 - Томатный, 60р.\n2 - Луковый, 30р.\n3 - Огуречный, 15р.\n\n4 - Покинуть категорию\n\n";
				std::cin >> choice;

				if (choice == 1)
				{
					while (true)
					{
						std::cout << "\n\nВы выбрали томатный сок. Сколько банок сока вы желаете?\n\n";
						std::cin >> qua;
						if (qua < 0)
						{
							std::cout << "Выбирайте положительное число!";
							break;
						}
						tomato = tomato + qua;
						tomatoPrice = tomatoPrice * tomato;
						Choising(choice, qua, apple, applePrice, orange, orangePrice, apricot, apricotPrice, pear, pearPrice, tomato,
							tomatoPrice, onion, onionPrice, cucumber, cucumberPrice,
							garlic, garlicPrice, parsley, parsleyPrice);
						break;
					}
					break;
				}

				if (choice == 2)
				{
					while (true)
					{
						std::cout << "\n\nВы выбрали луковый сок. Сколько банок сока вы желаете?\n\n";
						std::cin >> qua;
						if (qua < 0)
						{
							std::cout << "Выбирайте положительное число!";
							break;
						}
						onion += qua;
						onionPrice = onionPrice * onion;
						Choising(choice, qua, apple, applePrice, orange, orangePrice, apricot, apricotPrice, pear, pearPrice, tomato,
							tomatoPrice, onion, onionPrice, cucumber, cucumberPrice,
							garlic, garlicPrice, parsley, parsleyPrice);
						break;
					}
					break;
				}

				if (choice == 3)
				{
					while (true)
					{
						std::cout << "\n\nВы выбрали огуречный сок. Сколько банок сока вы желаете?\n\n";
						std::cin >> qua;
						if (qua < 0)
						{
							std::cout << "Выбирайте положительное число!";
							break;
						}
						cucumber += qua;
						cucumberPrice = cucumberPrice * cucumber;
						Choising(choice, qua, apple, applePrice, orange, orangePrice, apricot, apricotPrice, pear, pearPrice, tomato,
							tomatoPrice, onion, onionPrice, cucumber, cucumberPrice,
							garlic, garlicPrice, parsley, parsleyPrice);
						break;
					}
					break;
				}

				if (choice == 4)
				{
					system("cls");
					break;
				}
				else
				{
					std::cout << "\n\nНет такого товара! Введите нужный!!\n";
					Sleep(1000);
					system("cls");
					continue;
				}
				break;
			}
			continue;
		}

		if (choice == 3)
		{

			while (true)
			{
				system("cls");
				std::cout << "Категория Чаи:";
				std::cout << "\n\n1 - Чесночный, 120р.\n2 - Петрушовый, 150р.\n\n3 - Покинуть категорию\n\n";
				std::cin >> choice;

				if (choice == 1)
				{
					while (true)
					{
						std::cout << "\n\nВы выбрали Чесночный чай. Сколько банок чая вы желаете?\n\n";
						std::cin >> qua;
						if (qua < 0)
						{
							std::cout << "Выбирайте положительное число!";
							break;
						}
						garlic += qua;
						garlicPrice = garlicPrice * garlic;
						Choising(choice, qua, apple, applePrice, orange, orangePrice, apricot, apricotPrice, pear, pearPrice, tomato,
							tomatoPrice, onion, onionPrice, cucumber, cucumberPrice,
							garlic, garlicPrice, parsley, parsleyPrice);
						break;
					}
				}

				if (choice == 2)
				{
					while (true)
					{
						std::cout << "\n\nВы выбрали Петрушовый чай. Сколько банок чая вы желаете?\n\n";
						std::cin >> qua;
						if (qua < 0)
						{
							std::cout << "Выбирайте положительное число!";
							break;
						}
						parsley += qua;
						parsleyPrice = parsleyPrice * parsley;
						Choising(choice, qua, apple, applePrice, orange, orangePrice, apricot, apricotPrice, pear, pearPrice, tomato,
							tomatoPrice, onion, onionPrice, cucumber, cucumberPrice,
							garlic, garlicPrice, parsley, parsleyPrice);
						break;
					}
				}

				if (choice == 3)
				{
					system("cls");
					break;
				}

				else
				{
					WrongChoice();
					continue;
				}
				break;
			}
			continue;
		}

		if (choice == 4)
		{
			system("cls");
			Basket(apple, applePrice, orange, orangePrice, apricot, apricotPrice, pear, pearPrice, tomato,
				tomatoPrice, onion, onionPrice, cucumber, cucumberPrice,
				garlic, garlicPrice, parsley, parsleyPrice);
			continue;
		}

		else
		{
			std::cout << "\n\nНет такой категории! Введите нужную!!\n";
			Sleep(1000);
			system("cls");
			continue;
		}
	}
}

