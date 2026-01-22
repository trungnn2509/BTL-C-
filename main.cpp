#include <bits/stdc++.h>
#include "dictionary.h"
using namespace std;
void menu () {
    cout << "1, Them tu"<< endl << "2, Xoa tu" <<endl << "3, Them nghia"<< endl << "4, Tra cuu"<< endl << "5, Hien thi tat ca"<< endl << "6,Thoat"<< endl;
}
int main() {
    dictionary dict;
    int choice;
    do {
        menu();
        cout << endl;
        cin >> choice;
        cin.ignore();
        if (choice == 1) {
            string word, meaning;
            cout<< "Tu:" << endl;
            getline (cin, word);
            cout<< "Nghia:";
            getline (cin, meaning);
            dict.addword(word, meaning);
        }
        else if (choice == 2) {
            string word;
            cout<< "Tu can xoa:";
            getline (cin, word);
            if (dict.getdata().count(word)==false) cout << "Khong tim thay";
            else dict.removeword(word);
        }
        else if (choice == 3) {
            string word;
            string meanings;
            cout<< "Tu can sua:";
            getline (cin, word);
            if (dict.getdata().count(word)==false) cout << "Khong tim thay"<< endl;
            cout<< "Nghia can them:";
            getline (cin, meanings);
            dict.updateword(word, meanings);
        }
        else if (choice == 4) {
            string word;
            cout << "Tu can tra:";
            getline (cin, word);
            auto meanings = dict.lookup(word);
            if (meanings.empty()) cout << "Khong tim thay"<< endl;
            else {
                for (auto& m : meanings) {
                    cout << m << endl;
                }
            }
        }
        else if (choice == 5) {
            dict.show();
        }
    }while (choice != 6);
    return 0;
}