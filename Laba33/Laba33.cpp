#include "header.h"
#include <Windows.h>



int main()
{
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);

	elem* begin;
	elem* end;

	string line;
	int token;
	float data;
	int idx;
	int index;
	int maximum;

	print_table();

	while (1)
	{
		cin >> token;
		switch (token)
		{
		case 1:
			cout << u8"Список создан" << endl;
			create_list(begin, end);
			break;
		case 2:
			cout << u8"Введите значение и индекс: ";
			cin >> data >> idx;
			cout << endl;
			add_elem(begin, end, data, idx);
			cout << u8"Элемент " << data << u8" добавлен на " << idx << u8" место" << endl;
			break;
		case 3:
			delete_elem_back(begin, end);
			cout << u8"Последний элемент удален" << endl;
			break;
		case 4:
			cout << u8"Текущий список:" << endl;
			print_list(begin, end);
			break;
		case 5:
			index = find_maximum(begin, end);
			maximum = get_data_by_index(begin, end, index);

			cout << u8"Максимальный элемент: " << maximum << u8" на " << idx << u8" позиции" << endl;
			break;
		case 6:
			delete_list(begin, end);
			break;
		case 7:
			system("cls");
			print_table();
			break;
		default:
			break;
		}
		Sleep(100);
	}
	return 0;
}