#include <iostream>
#include <limits>

using namespace std;

/**
 * Программа для вычисления суммы первых n чисел, делящихся на 6
 * Улучшенная версия с валидацией входных данных и оптимизированным алгоритмом
 */

// Функция для безопасного ввода целого числа
int getValidInput(const string& prompt) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value && value > 0) {
            return value;
        } else {
            cout << "Ошибка! Пожалуйста, введите положительное целое число." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

// Оптимизированная функция для вычисления суммы
long long calculateSumOfMultiplesOf6(int n) {
    if (n <= 0) return 0;
    
    long long sum = 0;
    int count = 0;
    int current = 6; // Начинаем с первого числа, делящегося на 6
    
    while (count < n) {
        sum += current;
        count++;
        current += 6; // Следующее число, делящееся на 6
    }
    
    return sum;
}

int main() {
    cout << "=== Программа вычисления суммы чисел, делящихся на 6 ===" << endl;
    
    // Получаем количество чисел с валидацией
    int n = getValidInput("Введите количество чисел n: ");
    
    // Вычисляем сумму
    long long sum = calculateSumOfMultiplesOf6(n);
    
    // Выводим результат с улучшенным форматированием
    cout << "\nРезультат:" << endl;
    cout << "Сумма первых " << n << " чисел, делящихся на 6: " << sum << endl;
    
    // Дополнительная информация для больших значений
    if (n > 10) {
        cout << "Первые " << min(n, 10) << " чисел: ";
        for (int i = 1; i <= min(n, 10); i++) {
            cout << i * 6;
            if (i < min(n, 10)) cout << ", ";
        }
        if (n > 10) cout << "...";
        cout << endl;
    }
    
    return 0;
}
