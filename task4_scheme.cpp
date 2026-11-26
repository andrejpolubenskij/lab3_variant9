// Задание 4. Места парковки по уровням.

#include <iostream>
using namespace std;

int main() {
    int levels, places;

    cout << "Введите количество уровней и мест (1..6): ";
    cin >> levels >> places;

    if (levels < 1 || levels > 6 || places < 1 || places > 6) {
        cout << "Ошибка: значения должны быть от 1 до 6." << endl;
        return 1;
    }

    for (int i = 1; i <= levels; i++) {
        for (int j = 1; j <= places; j++) {
            cout << "L" << i << "-P" << j << " ";
        }

        cout << endl;
    }

    return 0;
}
