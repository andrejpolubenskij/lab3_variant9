// Задание 1. Стоимость каждого часа парковки.

#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Введите число часов  (1..24): ";
    cin >> n;

    if (n < 1 || n > 24) {
        cout << "Ошибка: число часов должно быть от 1 до 24." << endl;
        return 1;
    }

    double sum = 0.0;

    for (int i = 1; i <= n; i++) {
        double price;

        if (i <= 3) {
            price = 3.0;
        }
        else {
            price = 2.0;
        }

        cout << "Час " << i << " - " << price << endl;
        sum += price;
    }

    cout << "Общая стоимость: " << sum << endl;

    return 0;
}
