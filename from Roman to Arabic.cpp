#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

int romanToArabic(const string & roman) {
    unordered_map <char, int> values = {
    {'I', 1},   {'V', 5},   {'X', 10},  {'L', 50},
    {'C', 100}, {'D', 500}, {'M', 1000}
  };

  int result = 0;
  int prevValue = 0;

    // Проходим строку справа налево
  for (auto it = roman.rbegin(); it != roman.rend(); ++it) {
  char c = *it;
  int value = values[c];

        // Если текущее значение меньше предыдущего, вычитаем (правило IV, IX и т. п.)
  if (value < prevValue) {
  result -= value;
  } else {
    result += value;
  }

  prevValue = value;
  }

  return result;
}

int main() {
  string roman;
  cout << "Enter a Roman number (I, V, X, L, C, D, M): ";
  cin >> roman;
  
  int arabic = romanToArabic(roman);
  cout << "Arabic entry: " << arabic << endl;

  return 0;
}