#include "lab1.h"

#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>

#ifdef _WIN32
#include <windows.h>
#endif

namespace {

using ::lab1::GetValidInt;
using ::lab1::PrintSeparator;
using ::lab1::InputArray;
using ::lab1::PrintArray;
using ::lab1::Fraction;
using ::lab1::CharToNum;
using ::lab1::Is2Digits;
using ::lab1::IsInRange;
using ::lab1::IsEqual;
using ::lab1::AbsVal;
using ::lab1::Is35;
using ::lab1::Max3;
using ::lab1::Sum2;
using ::lab1::Day;
using ::lab1::ListNums;
using ::lab1::Chet;
using ::lab1::NumLen;
using ::lab1::Square;
using ::lab1::RightTriangle;
using ::lab1::FindFirst;
using ::lab1::MaxAbs;
using ::lab1::AddArray;
using ::lab1::ReverseBack;
using ::lab1::FindAll;

void RunTask1() {
  int choice;
  do {
    PrintSeparator();
    std::cout << "ЗАДАНИЕ 1. МЕТОДЫ\n";
    std::cout << "1. Дробная часть\n3. Букву в число\n5. Двузначное\n";
    std::cout << "7. Диапазон\n9. Равенство\n0. Назад в главное меню\n";
    choice = GetValidInt("Выберите задачу (0, 1, 3, 5, 7, 9): ", 0, 9);
    std::cout << "\n";

    switch (choice) {
      case 1: {
        double x_frac;
        std::cout << "Введите вещественное число: ";
        std::cin >> x_frac;
        std::cout << "Дробная часть: " << Fraction(x_frac) << "\n";
        break;
      }
      case 3: {
        char ch;
        std::cout << "Введите символ цифры ('0'-'9'): ";
        std::cin >> ch;
        std::cout << "Число: " << CharToNum(ch) << "\n";
        break;
      }
      case 5: {
        int x_digits;
        std::cout << "Введите целое число: ";
        std::cin >> x_digits;
        std::cout << "Результат: "
                  << (Is2Digits(x_digits) ? "true" : "false") << "\n";
        break;
      }
      case 7: {
        int a, b, num;
        std::cout << "Введите a: ";
        std::cin >> a;
        std::cout << "Введите b: ";
        std::cin >> b;
        std::cout << "Введите num: ";
        std::cin >> num;
        std::cout << "Результат: "
                  << (IsInRange(a, b, num) ? "true" : "false") << "\n";
        break;
      }
      case 9: {
        int a, b, c;
        std::cout << "Введите a, b и c: ";
        std::cin >> a >> b >> c;
        std::cout << "Результат: " << (IsEqual(a, b, c) ? "true" : "false")
                  << "\n";
        break;
      }
      case 0:
        break;
      default:
        std::cout << "Пожалуйста, выберите нечетное число или 0.\n";
        break;
    }
  } while (choice != 0);
}

void RunTask2() {
  int choice;
  do {
    PrintSeparator();
    std::cout << "ЗАДАНИЕ 2. УСЛОВИЯ\n";
    std::cout << "1. Модуль числа\n3. Тридцать пять\n5. Тройной максимум\n";
    std::cout << "7. Двойная сумма\n9. День недели\n0. Назад в главное меню\n";
    choice = GetValidInt("Выберите задачу (0, 1, 3, 5, 7, 9): ", 0, 9);
    std::cout << "\n";

    switch (choice) {
      case 1: {
        int x_abs;
        std::cout << "Введите число: ";
        std::cin >> x_abs;
        std::cout << "Результат: " << AbsVal(x_abs) << "\n";
        break;
      }
      case 3: {
        int x;
        std::cout << "Введите число: ";
        std::cin >> x;
        std::cout << "Результат: " << (Is35(x) ? "true" : "false") << "\n";
        break;
      }
      case 5: {
        int x, y, z;
        std::cout << "Введите три числа: ";
        std::cin >> x >> y >> z;
        std::cout << "Результат: " << Max3(x, y, z) << "\n";
        break;
      }
      case 7: {
        int x, y;
        std::cout << "Введите два числа: ";
        std::cin >> x >> y;
        std::cout << "Результат: " << Sum2(x, y) << "\n";
        break;
      }
      case 9: {
        int x;
        std::cout << "Введите номер дня (1-7): ";
        std::cin >> x;
        std::cout << "Результат: " << Day(x) << "\n";
        break;
      }
      case 0:
        break;
      default:
        std::cout << "Пожалуйста, выберите нечетное число или 0.\n";
        break;
    }
  } while (choice != 0);
}

void RunTask3() {
  int choice;
  do {
    PrintSeparator();
    std::cout << "ЗАДАНИЕ 3. ЦИКЛЫ\n";
    std::cout << "1. Числа подряд\n3. Четные числа\n5. Длина числа\n";
    std::cout << "7. Квадрат\n9. Правый треугольник\n0. Назад в главное меню\n";
    choice = GetValidInt("Выберите задачу (0, 1, 3, 5, 7, 9): ", 0, 9);
    std::cout << "\n";

    switch (choice) {
      case 1: {
        int x;
        std::cout << "Введите число: ";
        std::cin >> x;
        std::cout << "Результат: " << ListNums(x) << "\n";
        break;
      }
      case 3: {
        int x;
        std::cout << "Введите число: ";
        std::cin >> x;
        std::cout << "Результат: " << Chet(x) << "\n";
        break;
      }
      case 5: {
        long x;
        std::cout << "Введите число: ";
        std::cin >> x;
        std::cout << "Длина числа: " << NumLen(x) << "\n";
        break;
      }
      case 7: {
        int x;
        std::cout << "Введите размер квадрата: ";
        std::cin >> x;
        Square(x);
        break;
      }
      case 9: {
        int x;
        std::cout << "Введите высоту треугольника: ";
        std::cin >> x;
        RightTriangle(x);
        break;
      }
      case 0:
        break;
      default:
        std::cout << "Пожалуйста, выберите нечетное число или 0.\n";
        break;
    }
  } while (choice != 0);
}

void RunTask4() {
  int* arr = nullptr;
  int size = 0;

  std::cout << "\n===== ВВОД МАССИВА =====\n";
  arr = InputArray(size);

  int choice;
  do {
    PrintSeparator();
    std::cout << "ЗАДАНИЕ 4. МАССИВЫ\n";
    std::cout << "Текущий массив: ";
    PrintArray(arr, size);
    std::cout << "\n1. Поиск первого значения\n";
    std::cout << "3. Поиск максимального по модулю\n";
    std::cout << "5. Добавление массива в массив\n";
    std::cout << "7. Возвратный реверс\n";
    std::cout << "9. Все вхождения\n";
    std::cout << "0. Назад в главное меню\n";
    choice = GetValidInt("Выберите задачу (0, 1, 3, 5, 7, 9): ", 0, 9);
    std::cout << "\n";

    switch (choice) {
      case 1: {
        int x;
        std::cout << "Какое число искать? ";
        std::cin >> x;
        int index = FindFirst(arr, size, x);
        if (index != -1) {
          std::cout << "Индекс первого вхождения: " << index << "\n";
        } else {
          std::cout << "Число не найдено в массиве\n";
        }
        break;
      }
      case 3: {
        int max_val = MaxAbs(arr, size);
        std::cout << "Максимальный по модулю: " << max_val << "\n";
        break;
      }
      case 5: {
        std::cout << "\nВведите размер вставляемого массива: ";
        int ins_size = GetValidInt("", 1, 100);
        int* ins_arr = new int[ins_size];
        std::cout << "Введите " << ins_size << " элементов:\n";
        for (int i = 0; i < ins_size; ++i) {
          std::cout << "ins_arr[" << i << "] = ";
          std::cin >> ins_arr[i];
        }

        std::cout << "Введите позицию вставки (0-" << size << "): ";
        int pos = GetValidInt("", 0, size);

        int new_size;
        int* res = AddArray(arr, size, ins_arr, ins_size, pos, new_size);

        std::cout << "Результат: ";
        PrintArray(res, new_size);

        delete[] arr;
        delete[] ins_arr;
        arr = res;
        size = new_size;
        break;
      }
      case 7: {
        int new_size;
        int* res = ReverseBack(arr, size, new_size);
        std::cout << "Перевернутый массив: ";
        PrintArray(res, new_size);

        delete[] arr;
        arr = res;
        break;
      }
      case 9: {
        int x;
        std::cout << "Какое число искать? ";
        std::cin >> x;

        int count;
        int* res = FindAll(arr, size, x, count);

        if (count > 0) {
          std::cout << "Индексы вхождений: ";
          PrintArray(res, count);
        } else {
          std::cout << "Число не найдено в массиве\n";
        }

        delete[] res;
        break;
      }
      case 0:
        delete[] arr;
        break;
      default:
        std::cout << "Пожалуйста, выберите нечетное число или 0.\n";
        break;
    }

    if (choice != 0) {
      std::cout << "\nНажмите Enter, чтобы продолжить...";
      std::cin.ignore(10000, '\n');
      std::cin.get();
    }
  } while (choice != 0);
}

} 

int main() {
#ifdef _WIN32
  SetConsoleOutputCP(CP_UTF8);
#endif

  srand(static_cast<unsigned>(time(nullptr)));

  int choice;
  do {
    PrintSeparator();
    std::cout << "       ЛАБОРАТОРНАЯ РАБОТА №1\n";
    std::cout << "========================================\n";
    std::cout << "1. Задание 1: Методы (нечетные)\n";
    std::cout << "2. Задание 2: Условия (нечетные)\n";
    std::cout << "3. Задание 3: Циклы (нечетные)\n";
    std::cout << "4. Задание 4: Массивы (нечетные)\n";
    std::cout << "0. Выход из программы\n";
    std::cout << "========================================\n";

    choice = GetValidInt("Выберите раздел (0-4): ", 0, 4);
    std::cout << "\n";

    switch (choice) {
      case 1:
        RunTask1();
        break;
      case 2:
        RunTask2();
        break;
      case 3:
        RunTask3();
        break;
      case 4:
        RunTask4();
        break;
      case 0:
        std::cout << "Программа завершена. Удачи!\n";
        break;
      default:
        break;
    }
  } while (choice != 0);

  return 0;
}