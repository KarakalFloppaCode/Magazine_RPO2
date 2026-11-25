#include "storage.hpp"

size_t sizeSt = 0;
size_t* idArr = nullptr;
std::wstring* nameArr = nullptr;
size_t* countArr = nullptr;
double* priceArr = nullptr;
bool isStorageCreated = false;

double maxPrice = 574000;

size_t maxStorageSize = 3500;
extern size_t currentStorageSize = 0;

void CreateStorage(int mode)
{
	if (mode == 0)
	{
		const size_t staticSize = 10;
		size_t idArrStatic[staticSize]{ 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
		std::wstring nameArrStatic[staticSize]
		{
			L"Шубка из эльфа", L"Шубка из сфинкса", 
			L"Шубка из дворняги", L"Шубка из персидской кошки",
			L"Шубка из мейн-куна", L"Шубка из бомбейской кошки",
			L"Шубка из гаваны", L"Шубка из бразильской короткошерсткой кошки",
			L"Шубка из шотландского вислоуха", L"Шубка из рэгдолла",
		};
		size_t countArrStatic[staticSize]{ 6, 7, 999, 4, 10, 11, 9, 32, 1, 6 };
		double priceArrStatic[staticSize]{ 7777.77, 11990.99, 1990.99, 60000.0, 32000.50, 14990.9, 31000.10, 6700.00, 7070.01, 2990.99 };

		sizeSt = staticSize;
		idArr = new size_t[sizeSt];
		nameArr = new std::wstring[sizeSt];
		countArr = new size_t[sizeSt];
		priceArr = new double[sizeSt];



		FillArray(idArr, idArrStatic, sizeSt);
		FillArray(nameArr, nameArrStatic, sizeSt);
		FillArray(countArr, countArrStatic, sizeSt);
		FillArray(priceArr, priceArrStatic, sizeSt);

		for (size_t i = 0; i < sizeSt; i++)
		{
			currentStorageSize += countArr[i];
		}


		isStorageCreated = true;
	}
	else if (mode == 1)
	{
		//todo
	}
	else
	{
		std::wcout << L"Склад Уже создан\n\n";
		Sleep(1500);
	}
}

void ShowStorage(int mode)
{
	if (mode == 0)
	{
		system("cls");
		std::wcout << L"\n\n\n\t\tТовары \"Шубка cat of bus\"\n\n";

		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Товар\t"
			<< L"      Кол-во\t" << L"Цена\n\n";

		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(40) << nameArr[i]
				<< L"\t" << countArr[i] << L"\t" << priceArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
		system("pause");
	}
	else if (mode == 1)
	{
		system("cls");
		std::wcout << L"\n\n\n\t\tПополнить товары \"Шубка cat of bus\"\n\n";

		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Товар\t"
			<< L"      Кол-во\t" << L"\n\n";

		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(40) << nameArr[i]
				<< L"\t" << countArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
		std::wcout << L"Осталось на складе " << maxStorageSize - currentStorageSize << L" мест.\n\n";
	}
	else if (mode == 2)
	{
		system("cls");
		std::wcout << L"\n\n\n\t\tСписать товары \"Шубка cat of bus\"\n\n";

		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Товар\t"
			<< L"      Кол-во\t" << L"\n\n";

		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(40) << nameArr[i]
				<< L"\t" << countArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
	}
	else if (mode == 3)
	{
		system("cls");
		std::wcout << L"\n\n\n\t\tИзменить цены \"Шубка cat of bus\"\n\n";

		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Товар\t"
			<< L"      Цена\t" << L"\n\n";

		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(40) << nameArr[i]
				<< L"\t" << priceArr[i] << L"\n";
		}
		std::wcout << L"\n\n";
	}
	else if (mode == 4)
	{
		system("cls");
		std::wcout << L"\n\n\n\t\tИзменить имя товара \"Шубка cat of bus\"\n\n";

		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Товар\t"
			<< L"\n\n";

		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(40) << nameArr[i]
				<< L"\n";
		}
		std::wcout << L"\n\n";
	}
	else if (mode == 5)
	{
		system("cls");
		std::wcout << L"\n\n\n\t\tУдаление товара \"Шубка cat of bus\"\n\n";

		std::wcout << L"ID\t" << std::left << std::setw(40) << L"Товар\t"
			<< L"\n\n";

		for (size_t i = 0; i < sizeSt; i++)
		{
			std::wcout << idArr[i] << L"\t" << std::left << std::setw(40) << nameArr[i]
				<< L"\n";
		}
		std::wcout << L"\n\n";
	}
}

void AddProduct()
{
	std::wstring chooseId, chooseCount, choose;

	while (true)
	{
		ShowStorage(1);
		std::wcout << L"Введите ID товара или \"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"\nЗавершение операции пополнение товара\n\n";
			Sleep(1500);
			return;
		}
		else if (isNumber(chooseId))
		{
			int id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1 )
			{
				Err();
			}
			else
			{
				std::wcout << L"\nВведите количество товара для пополнения: ";
				Getline(chooseCount);

				if (isNumber(chooseCount))
				{
					size_t count = std::stoi(chooseCount);
					if (count <= 0 && count > maxStorageSize - currentStorageSize)
					{
						std::wcout << L"Некорректный кол-во! На складе осталось "
							<< maxStorageSize - currentStorageSize << L" Свободных мест\n\n";
						Sleep(1500);
					}
					else
					{
						while (true)
						{
							system("cls");
							std::wcout << "\n\n";
							std::wcout << nameArr[id] << L"\t" << countArr[id] << L" -----> "
								<< countArr[id] + count << L"\n\n";
							std::wcout << L"\t  Подтвердить?\n\n  1 - Да\t\t2 - Нет\n\nВвод: ";
							Getline(choose);
								if (choose == L"1")
								{
									std::wcout << L"\nТовар успешно пополнен\n\n";
									countArr[id] += count;
									currentStorageSize += count;
									Sleep(1500);
									break;
								}
								else if (choose == L"2")
								{
									std::wcout << L"Отмена пополнения товара " << nameArr[id] << L"\n\n";
									Sleep(1500);
									break;
								}
								else
								{
									Err();
								}
						}
					}
				}

			}
		}
		else
		{
			Err();
		}

	}

}

void removeProduct()
{
	std::wstring chooseId, chooseCount, choose;

	while (true)
	{
		ShowStorage(2);
		std::wcout << L"Введите ID товара или \"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"\nЗавершение операции списания товара\n\n";
			Sleep(1500);
			return;
		}
		else if (isNumber(chooseId))
		{
			int id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1)
			{
				Err();
			}
			else
			{
				std::wcout << L"\nВведите количество товара для списания: ";
				Getline(chooseCount);

				if (isNumber(chooseCount))
				{
					size_t count = std::stoi(chooseCount);
					if (count <= 0 || count > countArr[id])
					{
						std::wcout << L"\nНекорректный кол-во! На складе осталось "
							<< countArr[id] << L" штук" << nameArr[id] << "\n\n";
						Sleep(1500);
					}
					else
					{
						while (true)
						{
							system("cls");
							std::wcout << "\n\n";
							std::wcout << nameArr[id] << L"\t" << countArr[id] << L" -----> "
								<< countArr[id] - count << L"\n\n";
							std::wcout << L"\t  Подтвердить?\n\n  1 - Да\t\t2 - Нет\n\nВвод: ";
							Getline(choose);
							if (choose == L"1")
							{
								std::wcout << L"\nТовар успешно списан\n\n";
								countArr[id] -= count;
								currentStorageSize -= count;
								Sleep(1500);
								break;
							}
							else if (choose == L"2")
							{
								std::wcout << L"Отмена списания товара " << nameArr[id] << L"\n\n";
								Sleep(1500);
								break;
							}
							else
							{
								Err();
							}
						}
					}
				}

			}
		}
		else
		{
			Err();
		}

	}
}

void changePrice()
{
	std::wstring chooseId, choosePrice, choose;

	while (true)
	{
		ShowStorage(3);
		std::wcout << L"Введите ID товара или \"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"\nЗавершение операции изменения ценника товара\n\n";
			Sleep(1500);
			return;
		}
		else if (isNumber(chooseId))
		{
			int id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1)
			{
				Err();
			}
			else
			{
				std::wcout << L"\nВведите новый ценник для товара: ";
				Getline(choosePrice);

				if (isNumber(choosePrice))
				{
					double price = std::stod(choosePrice);

					if (price <= 0 || price > maxPrice)
					{
						std::wcout << L"\nНекорректный ценник! Ценник не может быть больше 574000.";
						Sleep(1500);
					}
					else
					{
						while (true)
						{
							system("cls");
							std::wcout << "\n\n";
							std::wcout << nameArr[id] << L"\t" << priceArr[id] << L" -----> "
								<< price << L"\n\n";
							std::wcout << L"\t  Подтвердить?\n\n  1 - Да\t\t2 - Нет\n\nВвод: ";
							Getline(choose);
							if (choose == L"1")
							{
								std::wcout << L"\nЦена успешно изменена\n\n";
								priceArr[id] = price;
								Sleep(1500);
								break;
							}
							else if (choose == L"2")
							{
								std::wcout << L"Отмена изменения цены товара " << nameArr[id] << L"\n\n";
								Sleep(1500);
								break;
							}
							else
							{
								Err();
							}
						}
					}
				}

			}
		}
		else
		{
			Err();
		}

	}
}

void changeStorage()
{
	std::wstring choose;
	while (true)
	{
		system("cls");
		std::wcout << L"1 - Добавить новый товар\n";
		std::wcout << L"2 - Изменить название товара\n";
		std::wcout << L"3 - Удалить товар\n";
		std::wcout << L"4 - Изменить лимиты склада\n";
		std::wcout << L"0 - Выход\n";
		std::wcout << L"Ввод: ";
		Getline(choose);

		if (choose == L"1")
		{
			AddItemProduct();
		}
		else if (choose == L"2" && sizeSt > 0)
		{
			ChangeProductName();
		}
		else if (choose == L"3" && sizeSt > 0)
		{
			DeleteProduct();
		}
		else if (choose == L"4")
		{
			ChangeStorageLimits();
		}
		else if (choose == L"0")
		{
			std::wcout << L"Выход из редактора склада";
			Sleep(1500);
			break;
		}
		else
		{
			Err();
		}
	}

}

void AddItemProduct()
{
	std::wstring chooseName, chooseCount, choosePrice, choose;
	size_t count;
	double price;

	while (true)
	{

		while (true)
		{
			system("cls");
			std::wcout << L"Введите название нового товара или \"exit\" для выхода: \n";
			Getline(chooseName);
			if (chooseName == L"exit" || chooseName == L"Exit")
			{
				std::wcout << L"Отмена создания нового товара\n\n";
				Sleep(1500);
				return;
			}

			if (chooseName.size() < 3 || chooseName.size() > 40)
			{
				std::wcout << L"Слишком большое или маленькое название для товара\n\n";
				Sleep(1500);
				continue;
			}

			if (isNotName(chooseName, nameArr, sizeSt))
			{
				break;
			}
			else
			{
				std::wcout << L"Такой товар уже есть на складе";
				Sleep(1500);
			}
		}

		while (true)
		{
			system("cls");
			std::wcout << L"Введите кол-во нового товара или \"exit\" для выхода: \n";
			Getline(chooseCount);
			if (chooseCount == L"exit" || chooseCount == L"Exit")
			{
				std::wcout << L"Отмена создания нового товара\n\n";
				Sleep(1500);
				return;
			}
			if (isNumber(chooseCount))
			{
				count = std::stoull(chooseCount);
				if (count <= 0 && count > maxStorageSize - currentStorageSize)
				{
					std::wcout << L"Некорректный кол-во! На складе осталось "
						<< maxStorageSize - currentStorageSize << L" Свободных мест\n\n";
					Sleep(1500);
				}
				else
				{
					break;
				}
			}
			
		}

		while (true)
		{
			system("cls");
			std::wcout << L"Введите стоимость нового товара или \"exit\" для выхода: \n";
			Getline(choosePrice);
			if (choosePrice == L"exit" || choosePrice == L"Exit")
			{
				std::wcout << L"Отмена создания нового товара\n\n";
				Sleep(1500);
				return;
			}
		
			if (isNumber(choosePrice))
			{
				price = std::stod(choosePrice);

				if (price <= 0 || price > maxPrice)
				{
					std::wcout << L"\nНекорректный ценник! Ценник не может быть больше " << maxPrice << " дублей\n\n";
					Sleep(1500);
				}
				else
				{
					break;
				}
			}
			
			

		}

		while (true)
		{
			system("cls");
			std::wcout << L"Новый товар: " << chooseName << L"\n";
			std::wcout << L"Кол-во товара: " << count << L"\n";
			std::wcout << L"Цена товара: " << price << L"\n";
			std::wcout << L"\t  Подтвердить?\n\n  1 - Да\t\t2 - Нет\n\nВвод: ";
			Getline(choose);

			if (choose == L"1")
			{
				std::wcout << L"Расширение склада";
				for (size_t i = 0; i < 5; i++)
				{
					Sleep(500);
					std::wcout << L" .";
				}
				Sleep(500);

				ArrPushBack(idArr, sizeSt);
				ArrPushBack(nameArr, sizeSt);
				ArrPushBack(countArr, sizeSt);
				ArrPushBack(priceArr, sizeSt);
				sizeSt++;

				idArr[sizeSt - 1] = sizeSt;
				nameArr[sizeSt - 1] = chooseName;
				countArr[sizeSt - 1] = count;
				priceArr[sizeSt - 1] = price;
				currentStorageSize += count;

				std::wcout << L"\n\nТовар успешно добавлен\n\n";
				Sleep(1500);
				break;

			}
			else if (choose == L"2")
			{
				std::wcout << L"Отмена\n";
				Sleep(1500);
				break;
			}
			else
			{
				Err();
			}
			
			


		}
		
	}
}

void ChangeProductName()
{
	std::wstring chooseId, chooseName, choose;

	while (true)
	{
		ShowStorage(4);
		std::wcout << L"Введите ID товара или \"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"\nЗавершение операции переименования товара\n\n";
			Sleep(1500);
			return;
		}
		else if (isNumber(chooseId))
		{
			int id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1)
			{
				Err();
			}
			else
			{
				std::wcout << L"\nВведите новое название для товара: ";
				Getline(chooseName);

				if (chooseName.size() < 3 || chooseName.size() > 40)
				{
					std::wcout << L"Слишком большое или маленькое название для товара\n\n";
					Sleep(1500);
					continue;
				}

				if (!isNotName(chooseName, nameArr, sizeSt))
				{
					std::wcout << L"Такой товар уже есть на складе";
					Sleep(1500);
				}
				else
				{
					while (true)
					{
						system("cls");
						std::wcout << "\n\n";
						std::wcout << nameArr[id] << L" -----> "
							<< chooseName << L"\n\n";
						std::wcout << L"\t  Подтвердить?\n\n  1 - Да\t\t2 - Нет\n\nВвод: ";
						Getline(choose);
						if (choose == L"1")
						{
							std::wcout << L"\nТовар успешно переименован\n\n";
							nameArr[id] = chooseName;
							Sleep(1500);
							break;
						}
						else if (choose == L"2")
						{
							std::wcout << L"Отмена переименования товара " << nameArr[id] << L"\n\n";
							Sleep(1500);
							break;
						}
						else
						{
							Err();
						}
					}
				}
				
						
					
				

			}
		}
		else
		{
			Err();
		}

	}
}

void DeleteProduct()
{
	std::wstring chooseId, pass;

	while (true)
	{
		ShowStorage(5);
		std::wcout << L"Введите ID товара или \"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"\nЗавершение операции удаления товара\n\n";
			Sleep(1500);
			return;
		}
		else if (isNumber(chooseId))
		{
			int id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1)
			{
				Err();
			}
			else
			{
				std::wcout << L"\nПодтвердите удаление товара: " << nameArr[id] <<
					L"\nВведите пароль супер администратора: ";
				Getline(pass);
				if (pass == passArr[0])
				{
					std::wcout << L"\n\nУдаление товара";
					for (size_t i = 0; i < 5; i++)
					{
						Sleep(500);
						std::wcout << L" .";
					}
					currentStorageSize -= countArr[id];
					ArrDeleteByIndex(idArr, sizeSt, id);
					ArrDeleteByIndex(nameArr, sizeSt, id);
					ArrDeleteByIndex(countArr, sizeSt, id);
					ArrDeleteByIndex(priceArr, sizeSt, id);
					sizeSt--;
					for (size_t i = id; i < sizeSt; i++)
					{
						idArr[i] = i + 1;
					}
					std::wcout << L"\n\nТовар успешно удалён\n\n";
					Sleep(1500);

					if (sizeSt < 1)
					{
						std::wcout << L"Склад пустой\n\n";
						Sleep(1500);
						return;
					}
					

					
					continue;

				}
				else
				{
					Err();
				}
			}
		}
		else
		{
			Err();
		}
	}
}

void ChangeStorageLimits()
{
	std::wcout << L"\n\nВ процессах разработки\n\n";
	Sleep(1500);
}








