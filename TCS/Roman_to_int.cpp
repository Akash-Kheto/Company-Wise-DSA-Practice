#include <iostream>
#include <string>
using namespace std;

class Solution
{
public:
      int romanToInt(string s)
      {
            int total = 0;

            for (int i = 0; i < s.length(); i++)
            {
                  int current = value(s[i]);

                  if (i + 1 < s.length() && current < value(s[i + 1]))
                  {
                        total -= current;
                  }
                  else
                  {
                        total += current;
                  }
            }

            return total;
      }

private:
      int value(char symbol)
      {
            switch (symbol)
            {
            case 'I':
                  return 1;
            case 'V':
                  return 5;
            case 'X':
                  return 10;
            case 'L':
                  return 50;
            case 'C':
                  return 100;
            case 'D':
                  return 500;
            case 'M':
                  return 1000;
            default:
                  return 0;
            }
      }
};

int main()
{
      string roman = "MCMXCIV";

      Solution solution;
      cout << solution.romanToInt(roman) << '\n'; // 1994

      return 0;
}