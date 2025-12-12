#include<iostream>
using namespace std;
string words[33] = {"zero", "one", "two", "three", "four", "five", "six", "seven","eight", "nine", "ten",
"eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen", "twenty",
"thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety", "hundred", "thousand", "million", "billion", "trillion"
};

string tripleToWords(int num) {
    string result = "";

    if (num >= 100) {
        result += words[num / 100] + " " + words[28] + " ";
        num %= 100;
    }

    if (num >= 20) {
        result += words[20 + (num / 10) - 2] + " ";
        num %= 10;
    }

    if (num > 0) {
        result += words[num] + " ";
    }

    return result;
}
string numToWords(long long num)
{
    if(num == 0) return words[0];
    string suffix[] = {"", "thousand", "million", "billion", "trillion"};
    int suffix_index = 0;
    string result = "";
    while(num > 0)
    {
        int lastThreeDigits = num % 1000;
        if (lastThreeDigits != 0) {
            result = tripleToWords(lastThreeDigits) + suffix[suffix_index] + " " + result;
        }
        suffix_index++;
        num/=1000;
    }
    return result;
}

int main()
{
    long long number;
    cin>>number;
    cout<<numToWords(number);
}