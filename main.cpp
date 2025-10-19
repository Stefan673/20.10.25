#include <iostream>
#include <cstring>
#include <cmath>
#include <ctime>
#include <iomanip>
#include <string>

using namespace std;

int main() {
    string S;

    cout << "Introdu sirul de caractere S (poate contine spatii): ";
    getline(cin, S);

    cout << "Sirul Original (S): \"" << S << "\"\n";

    int count_A = 0;
    for (int i = 0; i < S.length(); i++) {
        if (S[i] == 'A') {
            count_A++;
        }
    }
    cout << "a) Numarul de aparitii ale caracterului 'A': " << count_A << endl;

    string S_b = S;
    for (int i = 0; i < S_b.length(); i++) {
        if (S_b[i] == 'A') {
            S_b[i] = '*';
        }
    }
    cout << "b) Sirul dupa substituirea 'A' cu '*': \"" << S_b << "\"" << endl;

    string S_c = "";
    for (int i = 0; i < S.length(); i++) {
        if (S[i] != 'B') {
            S_c += S[i];
        }
    }
    cout << "c) Sirul dupa radierea caracterului 'B': \"" << S_c << "\"" << endl;

    int count_MA = 0;
    string sub_MA = "MA";
    int len_MA = sub_MA.length();

    for (int i = 0; i <= (int)S.length() - len_MA; i++) {
        if (S.substr(i, len_MA) == sub_MA) {
            count_MA++;
        }
    }
    cout << "d) Numarul de aparitii ale silabei 'MA': " << count_MA << endl;

    string S_e = S;
    string sub_TA = "TA";
    int i_e = 0;

    while (i_e <= (int)S_e.length() - len_MA) {
        if (S_e.substr(i_e, len_MA) == sub_MA) {
            S_e.erase(i_e, len_MA);
            S_e.insert(i_e, sub_TA);
            i_e += sub_TA.length();
        } else {
            i_e++;
        }
    }
    cout << "e) Sirul dupa substituirea 'MA' cu 'TA': \"" << S_e << "\"" << endl;

    string S_f = S;
    string sub_TO = "TO";
    int len_TO = sub_TO.length();
    int i_f = 0;

    while (i_f <= (int)S_f.length() - len_TO) {
        if (S_f.substr(i_f, len_TO) == sub_TO) {
            S_f.erase(i_f, len_TO);
        } else {
            i_f++;
        }
    }
    cout << "f) Sirul dupa radierea silabei 'TO': \"" << S_f << "\"" << endl;

    string S_g = "";
    for (int i = S.length() - 1; i >= 0; i--) {
        S_g += S[i];
    }
    cout << "g) Scrierea inversa a sirului S: \"" << S_g << "\"" << endl;

    bool is_palindrome = true;
    int len = S.length();

    for (int i = 0; i < len / 2; i++) {
        if (S[i] != S[len - 1 - i]) {
            is_palindrome = false;
            break;
        }
    }
    cout << "h) Sirul S este palindrom (true/false): " << (is_palindrome ? "true" : "false") << endl;

    string S_i = S;
    const int DIFF_CASE = 'a' - 'A';

    for (int i = 0; i < S_i.length(); i++) {
        char c = S_i[i];
        if (c >= 'a' && c <= 'z') {
            S_i[i] = c - DIFF_CASE;
        }
    }
    cout << "i) Sirul cu toate literele mici transformate in majuscule: \"" << S_i << "\"" << endl;

    string S_j = S;
    bool new_word = true;

    for (int i = 0; i < S_j.length(); i++) {
        char &c = S_j[i];

        if (c == ' ' || c == '\t' || c == '\n') {
            new_word = true;
        } else {
            if (new_word) {
                if (c >= 'a' && c <= 'z') {
                    c = c - DIFF_CASE;
                }
                new_word = false;
            }
        }
    }
    cout << "j) Sirul cu prima litera a fiecarui cuvant majuscula: \"" << S_j << "\"" << endl;

    string S_k = S;
    for (int i = 0; i < S_k.length() - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < S_k.length(); j++) {
            if (S_k[j] < S_k[min_idx]) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            char temp = S_k[i];
            S_k[i] = S_k[min_idx];
            S_k[min_idx] = temp;
        }
    }
    cout << "k) Sirul cu caracterele sortate alfabetic: \"" << S_k << "\"" << endl;

    return 0;
}
