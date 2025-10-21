#include <iostream>
#include <Windows.h>

using namespace std;

enum Month {
    January = 1,
    February,
    March,
    April,
    May,
    June,
    July,
    August,
    September,
    October,
    November,
    December
};

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int input;

    do {
        cout << "Введите номер месяца: ";
        cin >> input;

        
        Month month = static_cast<Month>(input);

        
        switch (month) {
        case January:
            cout << "Январь" << endl;
            break;
        case February:
            cout << "Февраль" << endl;
            break;
        case March:
            cout << "Март" << endl;
            break;
        case April:
            cout << "Апрель" << endl;
            break;
        case May:
            cout << "Май" << endl;
            break;
        case June:
            cout << "Июнь" << endl;
            break;
        case July:
            cout << "Июль" << endl;
            break;
        case August:
            cout << "Август" << endl;
            break;
        case September:
            cout << "Сентябрь" << endl;
            break;
        case October:
            cout << "Октябрь" << endl;
            break;
        case November:
            cout << "Ноябрь" << endl;
            break;
        case December:
            cout << "Декабрь" << endl;
            break;
        default:
            if (input != 0) {
                cout << "Неправильный номер!" << endl;
            }
            break;
        }

    } while (input != 0);

    cout << "До свидания" << endl;

    return 0;
}
