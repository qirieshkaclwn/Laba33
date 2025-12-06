#include "header.h"

struct elem
{
	float data;
	elem* next;
	elem* prev;
};

void create_list(elem*& begin, elem*& end)
{
    begin = NULL;
    end = NULL;

    return;
}

void add_elem(elem*& begin, elem*& end, float data, int idx)
{
    // создание нового элемента
    elem* new_elem = new elem;
    new_elem->data = data;

    // вставка самого первого элемента
    if (begin == NULL and end == NULL)
    {
        begin = new_elem;
        end = new_elem;
        new_elem->prev = NULL;
        new_elem->next = NULL;
        return;
    }

    // вставка в начало
    if (idx == 0)
    {
        new_elem->next = begin;
        new_elem->prev = NULL;
        begin = new_elem;
        new_elem->next->prev = new_elem;

        return;
    }

    // промотка до места вставки
    elem* p = begin;
    while (idx - 1 and p->next)
    {
        p = p->next;
        idx--;
    }

    // вставка в конец
    if (p->next == NULL)
    {
        new_elem->prev = end;
        new_elem->next = NULL;
        end = new_elem;
        new_elem->prev->next = new_elem;

        return;
    }

    // вставка в ином случае
    new_elem->next = p->next;
    new_elem->prev = p;
    p->next->prev = new_elem;
    p->next = new_elem;
    
    return;
}

void print_list(elem*& begin, elem*& end)
{
	elem *p = begin;
	while (p)
	{
		cout << p->data << ' ';
		p = p->next;
	}
    cout << endl;

    return;
}

void delete_elem_back(elem*& begin, elem*& end)
{
    if(end->prev != NULL)
    {
        end = end->prev;
        delete end->next;
        end->next = NULL;
    }
    else
    {
        delete_list(begin, end);
    }

    return;
}

int find_maximum(elem*& begin, elem*& end)
{
    float max = begin->data;
    elem* current = begin;
    int index = -1;

    int i = 0;
    while (current)
    {
        if (current->data >= max)
        {
            max = current->data;
            index = i;
        }
        current = current->next;
        i++;
    }

    return index;
}

void delete_list(elem*& begin, elem*& end)
{
    elem* current = begin;
    while (current)
    {
        elem* next = current->next;
        delete current;
        current = next;
    }
    begin = NULL;
    end = NULL;

    cout << u8"Список удален" << endl;
    return;
}

void print_table()
{
    cout << u8"╔═══════════════════════════╗" << endl;
    cout << u8"║     1. Создать список     ║" << endl;
    cout << u8"╠═══════════════════════════╣" << endl;
    cout << u8"║    2. Добавить элемент    ║" << endl;
    cout << u8"╠═══════════════════════════╣" << endl;
    cout << u8"║    3. Удалить элемент     ║" << endl;
    cout << u8"╠═══════════════════════════╣" << endl;
    cout << u8"║     4. Вывести список     ║" << endl;
    cout << u8"╠═══════════════════════════╣" << endl;
    cout << u8"║  5. Поиск максимального   ║" << endl;
    cout << u8"╠═══════════════════════════╣" << endl;
    cout << u8"║     6. Удалить список     ║" << endl;
    cout << u8"╠═══════════════════════════╣" << endl;
    cout << u8"║     7. Очистить экран     ║" << endl;
    cout << u8"╚═══════════════════════════╝" << endl;

    return;
}

float get_data_by_index(elem*& begin, elem*& end, int idx)
{
    elem* current = begin;
    while (idx)
    {
        current = current->next;
        idx--;
    }
    
    return current->data;
}