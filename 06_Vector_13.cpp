#include <iostream>
#include <vector>
using namespace std;
vector<string> split(string line, char delimiter){
    vector<string> words;
    string word = "";
    for(int i = 0 ; i < line.size() ; i++){
        if(line[i]!=delimiter){
            word += line[i];
            if (i == line.size()-1)
                words.push_back(word);
        }
        else{
            if(word != "")
                words.push_back(word);
            word = "";
        }
    }
    return words;
}

int main() {
    string line;
    getline(cin, line);
    string delim;
    getline(cin, delim);
    for (string e : split(line, delim[0])){
        cout << '(' << e << ')';
    }
}