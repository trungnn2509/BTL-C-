//
// Created by PC on 1/6/2026.
//

#ifndef PERSONALDICT_DICTIONARY_H
#define PERSONALDICT_DICTIONARY_H
#include <bits/stdc++.h>
using namespace std;
class dictionary {
private:
    map <string, vector<string>> data;
    void normalize (string& word) const;
public:
    void addword (const string& w, const string& meaning);
    void removeword (const string& w);
    void updateword (const string& w, const string& meaning);
    vector<string> lookup(const string& w) const;
    void show() const;
    const map <string, vector<string>> & getdata() const;
};
#endif //PERSONALDICT_DICTIONARY_H