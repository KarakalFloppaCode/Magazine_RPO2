#include "postavsik.hpp"



size_t* countArrPostavsik = nullptr;
bool isStorageCreatedPostavsik = false;

void CreateStoragePostavsik(int mode)
{
	if (mode == 0)
	{
		const size_t staticSize = 10;

		size_t countArrStatic[staticSize]{ 1000, 10000, 100, 100, 100, 100, 100, 100, 100, 100 };

		countArrPostavsik = new size_t[sizeSt];
		FillArray(countArrPostavsik, countArrStatic, sizeSt);

		isStorageCreatedPostavsik = true;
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

void AddProductOtPostavsik()
{
	std::wstring chooseId, chooseCount, choose;

	

	while (true)
	{
		ShowStorageOtPostavsik();
		std::wcout << L"Введите ID товара для пополнения от поставщика или \"exit\" для выхода: ";
		Getline(chooseId);
		if (chooseId == L"exit" || chooseId == L"Exit")
		{
			std::wcout << L"\nЗавершение операции пополнение товара от поставщика\n\n";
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
				std::wcout << L"\nВведите количество товара для пополнения: ";
				Getline(chooseCount);

				if (isNumber(chooseCount))
				{
					size_t count = std::stoi(chooseCount);
					if (count <= 0 || count > maxStorageSize - currentStorageSize || countArrPostavsik[id] < count)
					{
						std::wcout << L"Некорректный кол-во!\n\n";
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
								std::wcout << L"\nТовар успешно пополнен от поставщика\n\n";
								countArr[id] += count;
								countArrPostavsik[id] -= count;
								currentStorageSize += count;
								Sleep(1500);
								break;
							}
							else if (choose == L"2")
							{
								std::wcout << L"Отмена пополнения товара от поставщика" << nameArr[id] << L"\n\n";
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

void ShowStorageOtPostavsik()
{
	system("cls");
	std::wcout << L"\n\n\n\t\tТовары от поставщика для магазина \"Шубка cat of bus\"\n\n";

	std::wcout << L"ID\t" << std::left << std::setw(40) << L"Товар\t"
		<< L"      Кол-во\t" << L"Цена (со скидкой 20%)\n\n";

	for (size_t i = 0; i < sizeSt; i++)
	{
		std::wcout << idArr[i] << L"\t" << std::left << std::setw(40) << nameArr[i]
			<< L"\t" << countArrPostavsik[i] << L"\t" << priceArr[i] -((priceArr[i] * 20)/100)  << L"\n";
	}
	std::wcout << L"\n\n";
	system("pause");
		
}
