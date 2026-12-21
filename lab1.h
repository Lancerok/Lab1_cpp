#ifndef LAB1_H_
#define LAB1_H_

#include <string>

namespace lab1 {

//методы.
double Fraction(double x);
int CharToNum(char x);
bool Is2Digits(int x);
bool IsInRange(int a, int b, int num);
bool IsEqual(int a, int b, int c);

//условия.
int AbsVal(int x);
bool Is35(int x);
int Max3(int x, int y, int z);
int Sum2(int x, int y);
std::string Day(int x);

//циклы.
std::string ListNums(int x);
std::string Chet(int x);
int NumLen(long x);
void Square(int x);
void RightTriangle(int x);

//массивы
int FindFirst(const int* arr, int size, int x);
int MaxAbs(const int arr[], int size);
int* AddArray(const int* arr, int arr_size, const int* ins, int ins_size,
              int pos, int& new_size);
int* ReverseBack(const int arr[], int size, int& new_size);
int* FindAll(const int arr[], int size, int x, int& count);

int GetValidInt(const std::string& prompt, int min_val, int max_val);
void PrintSeparator();
int* InputArray(int& size);
void PrintArray(const int arr[], int size);

}  

#endif  