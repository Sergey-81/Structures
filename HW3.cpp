#include <iostream>
#include <string>
#include <Windows.h>

using namespace std;

struct Address {
    string city;
    string street;
    int houseNumber;
    int apartmentNumber;
    string index;
};

void printAddress(const Address& addr) {
    cout << "Город: " << addr.city << endl;
    cout << "Улица: " << addr.street << endl;
    cout << "Номер дома: " << addr.houseNumber << endl;
    cout << "Номер квартиры: " << addr.apartmentNumber << endl;
    cout << "Индекс: " << addr.index << endl;
    cout << endl;
}

Address inputAddress() {
    Address addr;

    cout << "Введите город: ";
    getline(cin, addr.city);

    cout << "Введите улицу: ";
    getline(cin, addr.street);

    cout << "Введите номер дома: ";
    cin >> addr.houseNumber;

    cout << "Введите номер квартиры: ";
    cin >> addr.apartmentNumber;

    cout << "Введите индекс: ";
    cin.ignore();
    getline(cin, addr.index);

    return addr;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Address address1 = { "Москва", "Арбат", 12, 8, "123456" };
    Address address2 = { "Ижевск", "Пушкина", 59, 143, "953769" };

    cout << "Автоматически созданные адреса:" << endl;
    printAddress(address1);
    printAddress(address2);

    cout << "Введите новый адрес:" << endl;
    Address userAddress = inputAddress();

    cout << "Введенный адрес:" << endl;
    printAddress(userAddress);

    return 0;
}
