#include <iostream>
#include <iomanip>
#include <sstream>
#include <limits>

using namespace std;

//макрос для определения кода нажатой клавиши
#define KEY_DOWN(vk_code) ((GetAsyncKeyState(vk_code) & 0x8000) ? 1 : 0)

struct elem;

void create_list(elem*& begin, elem*& end);

void add_elem(elem*& begin, elem*& end, float data, int idx);

void delete_elem_back(elem*& begin, elem*& end);

void print_list(elem*& begin, elem*& end);

int find_maximum(elem*& begin, elem*& end);

void delete_list(elem*& begin, elem*& end);

void print_table();

float get_data_by_index(elem*& begin, elem*& end, int idx);