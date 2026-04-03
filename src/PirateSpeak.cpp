#include <iostream>
#include <sstream>
#include <fstream>
#include <string>
#include "PirateSpeak.h"
using namespace std;

enum Choices {TRANSLATE = 1, ADD, QUIT};

int menu() {
  int choice;

  cout << "\nPirate Speak Menu\n";
  cout << "1. Translate a word\n";
  cout << "2. Add a new word\n";
  cout << "3. Quit\n";
  cout << "Enter your choice: ";
  cin >> choice;

  while (choice < TRANSLATE || choice > QUIT) {
    cout << "Please enter 1, 2, or 3: ";
    cin >> choice;
  }

  return choice;
}

void addWord() {
  Pirate pirateDictionary;
  string english;
  string pirate;

  cout << "Enter an English word: ";
  cin >> english;

  cout << "Enter the Pirate translation: ";
  cin.ignore();
  getline(cin, pirate);

  pirateDictionary.addToFile(english, pirate);
  cout << "Word added to dictionary.\n";
}

void translate() {
  Pirate pirateDictionary;
  string word;

  cout << "Enter a word to translate: ";
  cin >> word;

  string translatedWord = pirateDictionary.translateWord(word);
  cout << "Pirate version: " << translatedWord << "\n";
}

int main() {
  int choice;
  do{
    choice = menu();
    switch(choice){
      case TRANSLATE:
        translate();
        break;
      case ADD:
        addWord();
        break;   
    }
  }while(choice != QUIT);

  return 0;
}