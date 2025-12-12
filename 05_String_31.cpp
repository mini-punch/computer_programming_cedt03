#include<iostream>
using namespace std;
int main()
{
    string fake_text;
    getline(cin>>ws,fake_text);
    char cmd; 
    while(cin>>cmd)
    {
        if(cmd == 'D')
        {
            string text;
            string newtext = "";
            string UpLow = "";
            string answer = "";
            getline(cin>>ws,text);

            int len = text.length();
            for(int i = 0 ; i < len ; i++)
            {
                if(isalpha(text[i]))
                    newtext += text[i];
            }

            for(int i = 0 ; i < newtext.length() ; i++)
            {
                if(isupper(newtext[i])) UpLow += 'U';
                else UpLow += 'L';
            }

            for(int i = 0 ; i <= UpLow.length() - 4 ; i+=4)
            {
                string subUL = UpLow.substr(i,4);
                if(subUL == "UUUU") answer += '0';
                if(subUL == "UUUL") answer += '1';
                if(subUL == "UULU") answer += '2';
                if(subUL == "UULL") answer += '3';
                if(subUL == "ULUU") answer += '4';
                if(subUL == "ULUL") answer += '5';
                if(subUL == "ULLU") answer += '6';
                if(subUL == "ULLL") answer += '7';
                if(subUL == "LUUU") answer += '8';
                if(subUL == "LUUL") answer += '9';
                if(subUL == "LULU") answer += '-';
                if(subUL == "LULL") answer += ',';
            }

            cout<<answer<<endl;
        }

        if(cmd == 'E')
        {
            string text;
            string UpLow = "";
            string temp = "";
            string answer = "";
            getline(cin>>ws,text);

            for(int i = 0 ; i < text.length() ; i++)
            {
                if(text[i] == '0') UpLow += "UUUU";
                if(text[i] == '1') UpLow += "UUUL";
                if(text[i] == '2') UpLow += "UULU";
                if(text[i] == '3') UpLow += "UULL";
                if(text[i] == '4') UpLow += "ULUU";
                if(text[i] == '5') UpLow += "ULUL";
                if(text[i] == '6') UpLow += "ULLU";
                if(text[i] == '7') UpLow += "ULLL";
                if(text[i] == '8') UpLow += "LUUU";
                if(text[i] == '9') UpLow += "LUUL";
                if(text[i] == '-') UpLow += "LULU";
                if(text[i] == ',') UpLow += "LULL";
            }
            
            int UPlen = UpLow.length();

            int alpha_count = 0;
            while(alpha_count < UPlen)
            {
                for(char c : fake_text)
                {
                    temp += c;
                    if(isalpha(c)) alpha_count++;
                    if(alpha_count >= UPlen) break;
                }
            }

            int i2 = 0, i3 = 0;
            while(i2 < UPlen)
            {
                if(isalpha(temp[i3]))
                {
                    if(UpLow[i2] == 'U')
                        answer += toupper(temp[i3]);
                    else
                        answer += tolower(temp[i3]);
                    i2++;
                }
                else
                    answer += temp[i3];
                i3++;
            }
            cout<<answer<<endl;
        }
    }
}