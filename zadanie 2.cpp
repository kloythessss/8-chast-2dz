#include <clocale>
#include <iostream>
using namespace std;

double skidka(double price, double procent) {
    return price * procent / 100;
}
double finalprice(double price, double skidon) {
    return price - skidon;
}

int main()
{
    setlocale(LC_ALL, "Ru");
    double price, procent;
    cout << "Введите стоимость товара: ";
    cin >> price;

    cout << "Введите скидку: ";
    cin >> procent;

    if (price < 0 || price > 100000 || procent < 0 || procent > 50) {
        cout << "Ошибка проверь данные! " << endl;
        return 0;
    }
    
    double skidon = skidka(price, procent);
    double itog = finalprice(price, skidon);

    cout << "Исходная стоимость: " << price << "руб." << endl;
    cout << "Процент скидки: " << procent << "% " << endl;
    cout << "Сумма скидки: " << skidon << "руб." << endl;
    cout << "Итог. стоимость: " << itog << "руб." << endl;
}

