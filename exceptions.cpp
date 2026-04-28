#include "exceptions.h"
#include <iostream>

using namespace std;

void func2() {
    cout << "func2: Зашли" << endl;
    func3();
    cout << "func2: Вышли благополучно" << endl;
}

void func3() {
    cout << "func3: Зашли, здесь ловушки для int и double" << endl;
    try {
        func4();
    } catch (double e) {
        cout << "func3: !!! Поймали исключение типа double: " << e << endl;
    } catch (int e) {
        cout << "func3: Поймали int: " << e << endl;
    }
    //Функция не  прерывается и продолжит работу
    cout << "func3: Вышли благополучно после обработки исключения" << endl;
}

void func4() {
    cout << "func4: Зашли, здесь есть ловушка только для int" << endl;
    try {
        func5();
    } catch (int e) {
        cout << "func4: Поймали int: " << e << endl;
    }
    //Функция func4 прервется
    cout << "func4: Вышли благополучно" << endl;
}

void func5() {
    cout << "func5: Зашли" << endl;
    func6();
    cout << "func5: Вышли благополучно" << endl;
}

void func6() {
    cout << "func6: Начало. Сейчас бросим исключение (double)..." << endl;
    throw 3.14; // Дробное число
    cout << "func6: Конец (этот текст никогда не выведется)" << endl;
}






