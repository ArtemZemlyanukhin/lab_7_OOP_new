#include "Expression.h"
#include "Coordinate.h"
#include "Cartesian.h"
#include <vector>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "========== ЧАСТИ 1-2: Expression, Number, BinaryOperation, FunctionCall ==========" << endl;

    // Пример из задания (Часть 1)
    Expression* e1 = new Number(1.234);
    Expression* e2 = new Number(-1.234);
    Expression* e3 = new BinaryOperation(e1, BinaryOperation::DIV, e2);
    cout << "1.234 / (-1.234) = " << e3->evaluate() << endl;
    delete e3;  

    // Пример из задания (Часть 2)
    Expression* n32 = new Number(32.0);
    Expression* n16 = new Number(16.0);
    Expression* minus = new BinaryOperation(n32, BinaryOperation::MINUS, n16);
    Expression* callsqrt = new FunctionCall("sqrt", minus);
    Expression* n2 = new Number(2.0);
    Expression* mult = new BinaryOperation(n2, BinaryOperation::MUL, callsqrt);
    Expression* callAbs = new FunctionCall("abs", mult);

    cout << "abs(2 * sqrt(32 - 16)) = " << callAbs->evaluate() << endl;
    delete callAbs;

    cout << "\n========== ЧАСТЬ 3: Координаты (Вариант 1) ==========" << endl;

    vector<Coordinate*> coordinates;
    coordinates.push_back(new Cartesian(3, 4));
    coordinates.push_back(new Polar(5, atan2(4, 3)));
    coordinates.push_back(new Natural(3, 4));

    for (auto* coord : coordinates) {
        coord->print();
        cout << "В декартовых координатах: (" << coord->getX() << ", " << coord->getY() << ")" << endl;
        cout << endl;
    }

    // Перевод координат
    Cartesian cart(3, 4);
    Polar polarFromCart = toPolar(cart);
    cart.print();
    polarFromCart.print();
    cout << "Проверка: полярные -> декартовы = (" << polarFromCart.getX() << ", " << polarFromCart.getY() << ")" << endl;

    // Очистка памяти
    for (auto* coord : coordinates) {
        delete coord;
    }

    return 0;
}