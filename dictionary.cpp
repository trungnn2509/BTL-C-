//
// Created by PC on 1/9/2026.
//
#include <bits/stdc++.h>
#include "dictionary.h"

using namespace std;
void dictionary::normalize (string &word) const {
    transform (word.begin(), word.end(), word.begin(), ::tolower);
}
void dictionary::addword (const string& w, const string& meaning) {
    string word = w;
    normalize(word);
    data[word].push_back(meaning);
}
void dictionary::removeword (const string& w) {
    string word = w;
    normalize(word);
    if (data.erase(word)==0) cout << "Khong tim thay";
    else data.erase(word);
}

void dictionary::updateword(const string &w, const string &meaning) {
    string word = w;
    string m = meaning;
    normalize(word);
    auto it = data.find(word);
    if (it == data.end()) cout << "Khong tim thay";
    else {data[word].push_back(meaning);}
}

vector<string> dictionary::lookup(const string &w) const {
    string word = w;
    normalize(word);
    auto it = data.find(word);
    if (it==data.end()) return vector<string>();
    else return it ->second;
}

void dictionary::show() const {
    for (auto& pair: data) {
        cout << pair.first << ":";
        for (const auto& meaning : pair.second ) {
            cout << meaning << ",";
        }
        cout << endl;
    }
}
const map <string, vector<string>>& dictionary:: getdata() const {
    return data;
}


