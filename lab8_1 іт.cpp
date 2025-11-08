// Lab_08_1.cpp
// Кемпа Анастасія
// Лабораторна робота №8.1
// Опрацювання символьних рядків
// Варіант 12 (ітераційний спосіб)
// Завдання:
// 1. Підрахувати, скільки разів серед даних символів зустрічається кожний символ,
//    що входить у слово “BASIC”.
// 2. Замінити кожне слово “BASIC” словом “Delphi”.

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

// --- Функція підрахунку символів із "BASIC" ---
void Count(char* str)
{
    const char* word = "BASIC";
    int count[5] = { 0 };

    for (int i = 0; str[i] != '\0'; i++)
    {
        char ch = toupper(str[i]);
        for (int j = 0; j < 5; j++)
            if (ch == word[j])
                count[j]++;
    }

    cout << "Character counts from 'BASIC':" << endl;
    for (int j = 0; j < 5; j++)
        cout << word[j] << " = " << count[j] << endl;
}

// --- Функція заміни слова "BASIC" на "Delphi" ---
char* Change(char* str)
{
    const char* from = "BASIC";
    const char* to = "Delphi";

    size_t len = strlen(str);
    size_t fromLen = strlen(from);
    size_t toLen = strlen(to);

    // створюємо тимчасовий буфер (з запасом)
    char* tmp = new char[len * 2 + 1];
    tmp[0] = '\0';

    size_t i = 0;
    while (i < len)
    {
        // якщо на поточній позиції починається "BASIC"
        if (strncmp(&str[i], from, fromLen) == 0)
        {
            strcat(tmp, to);
            i += fromLen;
        }
        else
        {
            size_t tLen = strlen(tmp);
            tmp[tLen] = str[i];
            tmp[tLen + 1] = '\0';
            i++;
        }
    }

    strcpy(str, tmp);
    return tmp;
}

// --- Головна функція ---
int main()
{
    char str[201];
    cout << "Enter string:" << endl;
    cin.getline(str, 200);

    Count(str); // підрахунок символів

    char* result = Change(str); // заміна "BASIC" на "Delphi"

    cout << "\nModified string (param): " << str << endl;
    cout << "Modified string (result): " << result << endl;

    delete[] result;
    return 0;
}
