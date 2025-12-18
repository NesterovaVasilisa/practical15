#include <iostream>
#include <vector>
using namespace std;

void drawFilledTriangle(int size, char texture) {
    int width = 2 * size - 1;
    for (int i = 1; i <= size; ++i) {
        int starsCount = 2 * i - 1;
        int spaceCount = size - i;
        for (int j = 0; j < spaceCount; ++j) cout << ". ";
        for (int j = 0; j < starsCount; ++j) cout << texture << " ";
        for (int j = 0; j < spaceCount; ++j) cout << ". ";
        cout << endl;
    }
}

void drawEmptyTriangle(int size, char texture) {
    int width = 2 * size - 1;
    for (int i = 1; i <= size; ++i) {
        int starsCount = 2 * i - 1;
        int spaceCount = size - i;
        for (int j = 0; j < spaceCount; ++j) cout << ". ";
        if (i == 1) {
            cout << texture << " ";
        }
        else if (i == size) {
            for (int j = 0; j < starsCount; ++j) cout << texture << " ";
        }
        else {
            cout << texture << " ";
            for (int j = 0; j < starsCount - 2; ++j) cout << ". ";
            cout << texture << " ";
        }
        for (int j = 0; j < spaceCount; ++j) cout << ". ";
        cout << endl;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    int figureChoice;
    int typeChoice;
    int height;
    char texture;


    cout << "[ + ] Выберите фигуру: 4" << endl;
    cout << "[ + ] Фигура: \"Треугольник\"" << endl;


    cout << "[ + ] Выберите тип: ";
    cin >> typeChoice;

    cout << "[ + ] Размер: ";
    cin >> height;


    cout << "[ + ] Текстура: ";
    cin >> texture;


    cout << "[ + ] Результат:" << endl;

    if (typeChoice == 1) {
        drawFilledTriangle(height, texture);
    }
    else if (typeChoice == 2) {
        drawEmptyTriangle(height, texture);
    }
    else {
        cout << "Некорректный выбор типа." << endl;
    }

    return 0;
}
