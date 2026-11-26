// Задание 3. Свободные места на стоянке.

#include <iostream>
using namespace std;

int main() {
    int freePlaces;

    do {
        cout << "Введите число свободных мест (0..100): ";
        cin >> freePlaces;

        if (freePlaces < 0 || freePlaces > 100) {
            cout << "Значение должно быть от 0 до 100." << endl;
        }
    } while (freePlaces < 0 || freePlaces > 100);

    int occupied = 100 - freePlaces;

    cout << "Занято мест: " << occupied << endl;
    cout << "Процент занятости: " << occupied << " %" << endl;

    return 0;
}
