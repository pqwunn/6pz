#include <iostream>
#include "IntArray.h"

int main() {
    IntArray arr(5);

    // Заполняем массив
    for (size_t i = 0; i < arr.getSize(); ++i) {
        arr.set(i, static_cast<int>(i * 20 - 50));
    }
    arr.print();

    
    try {
        arr.set(10, 50);
    } catch (const std::out_of_range& e) {
        std::cerr << "Ошибка (индекс): " << e.what() << std::endl;
    }

    
    try {
        arr.append(150);
    } catch (const std::invalid_argument& e) {
        std::cerr << "Ошибка (значение): " << e.what() << std::endl;
    }

    
    if (arr.append(99)) {
        std::cout << "Добавлен элемент 99\n";
        arr.print();
    }

    return 0;
}
