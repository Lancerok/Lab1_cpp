#include "lab1.h"

#include <iostream>
#include <string>

namespace lab1 {

namespace {

using std::cout;
using std::cin;
using std::endl;
using std::string;

}

//методы.

double Fraction(double x) {
  return x - static_cast<int>(x);
}

int CharToNum(char x) {
  return x - 48;
}

bool Is2Digits(int x) {
  return (x >= 10 && x <= 99) || (x <= -10 && x >= -99);
}

bool IsInRange(int a, int b, int num) {
  int min_val = (a < b) ? a : b;
  int max_val = (a > b) ? a : b;
  return num >= min_val && num <= max_val;
}

bool IsEqual(int a, int b, int c) {
  return a == b && b == c;
}

//условия.

int AbsVal(int x) {
  return (x < 0) ? -x : x;
}

bool Is35(int x) {
  bool div3 = (x % 3 == 0);
  bool div5 = (x % 5 == 0);
  return (div3 || div5) && !(div3 && div5);
}

int Max3(int x, int y, int z) {
  int max_val = x;
  if (y > max_val) max_val = y;
  if (z > max_val) max_val = z;
  return max_val;
}

int Sum2(int x, int y) {
  int sum = x + y;
  if (sum >= 10 && sum <= 19) {
    return 20;
  }
  return sum;
}

std::string Day(int x) {
  switch (x) {
    case 1: return "понедельник";
    case 2: return "вторник";
    case 3: return "среда";
    case 4: return "четверг";
    case 5: return "пятница";
    case 6: return "суббота";
    case 7: return "воскресенье";
    default: return "это не день недели";
  }
}

//циклы.

std::string ListNums(int x) {
  std::string result;
  for (int i = 0; i <= x; ++i) {
    result += std::to_string(i);
    if (i < x) result += " ";
  }
  return result;
}

std::string Chet(int x) {
  std::string result;
  for (int i = 0; i <= x; i += 2) {
    result += std::to_string(i);
    if (i + 2 <= x) result += " ";
  }
  return result;
}

int NumLen(long x) {
  if (x == 0) return 1;
  int len = 0;
  long temp = (x < 0) ? -x : x;
  while (temp > 0) {
    temp /= 10;
    ++len;
  }
  return len;
}

void Square(int x) {
  for (int i = 0; i < x; ++i) {
    for (int j = 0; j < x; ++j) cout << "*";
    cout << endl;
  }
}

void RightTriangle(int x) {
  for (int i = 1; i <= x; ++i) {
    for (int j = 0; j < x - i; ++j) cout << " ";
    for (int j = 0; j < i; ++j) cout << "*";
    cout << endl;
  }
}

//массивы.

int FindFirst(const int* arr, int size, int x) {
  for (int i = 0; i < size; ++i) {
    if (arr[i] == x) return i;
  }
  return -1;
}

int MaxAbs(const int arr[], int size) {
  int max_val = arr[0];
  for (int i = 1; i < size; ++i) {
    if (AbsVal(arr[i]) > AbsVal(max_val)) max_val = arr[i];
  }
  return max_val;
}

int* AddArray(const int* arr, int arr_size, const int* ins, int ins_size,
              int pos, int& new_size) {
  new_size = arr_size + ins_size;
  int* result = new int[new_size];
  int idx = 0;
  for (int i = 0; i < pos && i < arr_size; ++i) result[idx++] = arr[i];
  for (int i = 0; i < ins_size; ++i) result[idx++] = ins[i];
  for (int i = pos; i < arr_size; ++i) result[idx++] = arr[i];
  return result;
}

int* ReverseBack(const int arr[], int size, int& new_size) {
  new_size = size;
  int* result = new int[size];
  for (int i = 0; i < size; ++i) result[i] = arr[size - 1 - i];
  return result;
}

int* FindAll(const int arr[], int size, int x, int& count) {
  count = 0;
  for (int i = 0; i < size; ++i) {
    if (arr[i] == x) ++count;
  }
  int* result = new int[count];
  int idx = 0;
  for (int i = 0; i < size; ++i) {
    if (arr[i] == x) result[idx++] = i;
  }
  return result;
}


int GetValidInt(const std::string& prompt, int min_val, int max_val) {
  int value;
  while (true) {
    cout << prompt;
    if (!(cin >> value)) {
      cin.clear();
      cin.ignore(10000, '\n');
      cout << "Ошибка: введите корректное целое число.\n";
      continue;
    }
    if (value < min_val || value > max_val) {
      cout << "Ошибка: значение должно быть в диапазоне ["
           << min_val << ", " << max_val << "].\n";
      continue;
    }
    return value;
  }
}

void PrintSeparator() {
  cout << "\n========================================\n";
}

int* InputArray(int& size) {
  cout << "Введите размер массива: ";
  size = GetValidInt("", 1, 1000);

  int* arr = new int[size];
  cout << "Введите " << size << " элементов массива:\n";
  for (int i = 0; i < size; ++i) {
    cout << "arr[" << i << "] = ";
    cin >> arr[i];
  }

  return arr;
}

void PrintArray(const int arr[], int size) {
  cout << "[";
  for (int i = 0; i < size; ++i) {
    cout << arr[i];
    if (i < size - 1) cout << ", ";
  }
  cout << "]\n";
}

}