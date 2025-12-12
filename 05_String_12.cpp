#include<iostream>
#include<string>
using namespace std;
int main()
{
    string number;
    string answer;
    
    while(true)
    {
        int carry = 0;
        cin>>number;

        if(number == "END")
        {
            cout<<answer;
            break;
        }

        if(answer.size() < number.size())
            answer.insert(answer.begin(), number.size() - answer.size(), '0');
        else if(number.size() < answer.size())
            number.insert(number.begin(), answer.size() - number.size(), '0');

        for(int i = answer.length() - 1 ; i >=0 ; i--)
        {
            int num1 = answer[i] - '0';
            int num2 = number[i] - '0';
            int sum = num1 + num2 + carry;
            answer[i] = char('0' + (sum % 10));
            carry = sum / 10;
        }
        
        if(carry > 0)
            answer.insert(answer.begin(), char('0'+carry));
    }
}