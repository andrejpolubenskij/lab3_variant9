// Задание 2. Номера въезжающих автомобилей.

#include <iostream>
using namespace std;

int main() {
    int number;
    int valid = 0;
    int even = 0;

    cout << "Введите номер автомобиля (0 - конец ввода): ";
    cin >> number;

    while (number != 0) {
        if (number < 0) {
            cout << "Отрицательный номер пропущен." << endl;
        }
        else {
            valid++;

            if (number % 2 == 0) {
                even++;
            }
        }

        cout << "Введите номер автомобиля (0 - конец ввода): ";
        cin >> number;
    }

    cout << "Корректных записей: " << valid << endl;
    cout << "Чётных номеров: " << even << endl;

    return 0;
}
