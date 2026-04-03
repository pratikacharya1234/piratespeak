#ifndef PIRATESPEAK_H
#define PIRATESPEAK_H

#include <iostream>
#include <sstream>
#include <fstream>
#include <string>

using namespace std;

class Pirate {
    public:
        string translateWord(string word){
            ifstream fin("files/pirate.csv", ios::in);
            if (!fin.is_open()) {
                fin.open("pirate.csv", ios::in);
            }

            if (!fin.is_open()) {
                return word;
            }

            string line;
            while (getline(fin, line)) {
                size_t commaPos = line.find(',');
                if (commaPos == string::npos) {
                    continue;
                }

                string english = line.substr(0, commaPos);
                string pirate = line.substr(commaPos + 1);

                if (!pirate.empty() && pirate[0] == ' ') {
                    pirate.erase(0, 1);
                }

                if (english == word) {
                    fin.close();
                    return pirate;
                }
            }

            fin.close();
            return word;
        }

        void addToFile(string english, string pirate){
            ofstream fout("files/pirate.csv", ios::app);
            if (!fout.is_open()) {
                fout.open("pirate.csv", ios::app);
            }

            if (!fout.is_open()) {
                return;
            }

            fout << english << ", " << pirate << endl;
            fout.close();
        }
};
#endif
