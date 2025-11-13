/**********************
 * Автор: Дедушев П.А.*
 **********************/
#include <iostream>
#include <string>
#include <vector>
using namespace std;

string arabicToRoman(int num) {
  const vector < pair < int, string >> romanMap = {
    {1000, "M"},  {900,  "CM"}, {500,  "D"},  {400,  "CD"},
    {100,  "C"},  {90,   "XC"}, {50,   "L"},  {40,   "XL"},
    {10,   "X"},  {9,    "IX"}, {5,    "V"},  {4,    "IV"},
    {1,    "I"}
  };

    string result = "";

    for (const auto & pair : romanMap) {
        while (num >= pair.first) {
            result += pair.second;
            num -= pair.first;
        }
    }

    return result;
}

int main() {
  int number;
  cout << "Enter an Arabic number (1–3999): ";
  cin >> number;
  string roman = arabicToRoman(number);
  cout << "The Roman Record: " << roman << endl;

  return 0;
}
