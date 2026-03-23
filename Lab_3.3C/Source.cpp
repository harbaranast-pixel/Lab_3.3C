#include "Money.h"
#include <iostream>
#include <windows.h>

using namespace std;

struct Normal { long h; unsigned char k; };
#pragma pack(push, 1)
struct Packed { long h; unsigned char k; };
#pragma pack(pop)

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "Розмір без pack(1): " << sizeof(Normal) << endl;
    cout << "Розмір з pack(1): " << sizeof(Packed) << endl << endl;

    cout << "Кількість об'єктів на початку: " << Object::getCount() << endl;

    Money m1;
    Money m2(10, 50);
    Money m3(m2);

    cout << "m1: " << m1 << endl;
    cout << "m2: " << m2 << endl;
    cout << "m3: " << m3 << endl;

    m1 = m2 + m3;
    cout << "m1 (m2 + m3): " << m1 << endl;

    cout << "m2 / m3: " << m2 / m3 << endl;
    cout << "m2 / 2.0: " << m2 / 2.0 << endl;

    cout << "Префіксний ++m1: " << ++m1 << endl;
    cout << "Постфіксний m1++: " << m1++ << endl;
    cout << "Після постфіксного: " << m1 << endl;

    cout << "Кількість об'єктів перед масивом: " << Object::getCount() << endl;

    int n = 2;
    Money* wallet = new Money[n];
    cout << "Кількість з масивом: " << Object::getCount() << endl;

    for (int i = 0; i < n; i++)
    {
        cout << "Введіть суму " << i + 1 << ":" << endl;
        cin >> wallet[i];
    }

    for (int i = 0; i < n; i++)
    {
        cout << "Гаманець [" << i << "]: " << wallet[i] << endl;
    }

    delete[] wallet;

    cout << "Кількість після видалення масиву: " << Object::getCount() << endl;

    return 0;
}
