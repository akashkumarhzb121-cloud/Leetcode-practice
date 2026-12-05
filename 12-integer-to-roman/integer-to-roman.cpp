class Solution {
public:
  string intToRoman(int num) {
    string dict[4][10] = {
        {"", "I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX"},
        {"", "X", "XX", "XXX", "XL", "L", "LX", "LXX", "LXXX", "XC"},
        {"", "C", "CC", "CCC", "CD", "D", "DC", "DCC", "DCCC", "CM"},
        {"", "M", "MM", "MMM", "M0", "0", "0M", "0MM", "0MMM", "M0"},
    };

    string ans{""};
    for (int i = 0; i < 4; i++) {
      ans.insert(0, dict[i][num % 10]);
      num /= 10;
    }

    return ans;
  }
};