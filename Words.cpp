#include "Words.h"
#include<fstream>
#include<time.h>
#include<iostream>

using namespace std;
Words::Words()
{
	ifstream file("Assets/words.txt");
    std::srand(static_cast<unsigned>(std::time(0)));
    int randomLine = std::rand() % 100;
    textFor = "Guess the Word";
    string selectedWord;
    for (int i = 0; i <= randomLine; ++i) {
        getline(file, selectedWord);
    }
    cout << selectedWord << endl;
    file.close();
    word = selectedWord;

    int length = word.length();

    guessedWord = new char[length + 1];
    for (int i = 0; i < length; i++)
    {
        guessedWord[i] = '_';
    }
    guessedWord[length] = '\0';
   

    font.loadFromFile("Assets/Sansation.ttf");
    GuessWordtext.setFont(font);
    
    GuessWordtext.setCharacterSize(60);
    GuessWordtext.setFillColor(Color::Black);
    GuessWordtext.setPosition(600, 500);
    text.setFont(font);
    text.setPosition(520, 250);
    text.setFillColor(Color::Black);
    text.setCharacterSize(50);
    text.setString(textFor);
}
void Words::draw(RenderWindow& window)
{
    
    GuessWordtext.setString(guessedWord);
    window.draw(GuessWordtext);
    window.draw(text);

}
bool Words::compareandUpdate(char ch)
{
    bool is = false;
    int l = word.length();
    for (int i = 0; i < word.length(); i++)
    {
        if (word[i] == ch||word[i]+32==ch || word[i] - 32 == ch)
        {
            
            guessedWord[i] = ch;
            is = true;
        }
    }
   
    return is;

}
bool Words::guessedAll()
{
    
    return guessedWord == word;
}
void Words::operator=(Words& w)
{
    ifstream file("Assets/words.txt");
    std::srand(static_cast<unsigned>(std::time(0)));
    int randomLine = std::rand() % 100;
    textFor = "Guess the Word";
    string selectedWord;
    for (int i = 0; i <= randomLine; ++i) {
        getline(file, selectedWord);
    }
    cout << selectedWord << endl;
    file.close();
    word = selectedWord;

    int length = word.length();

    guessedWord = new char[length + 1];
    for (int i = 0; i < length; i++)
    {
        guessedWord[i] = '_';
    }
    guessedWord[length] = '\0';


    font.loadFromFile("Assets/Sansation.ttf");
    GuessWordtext.setFont(font);

    GuessWordtext.setCharacterSize(60);
    GuessWordtext.setFillColor(Color::Black);
    GuessWordtext.setPosition(600, 500);
    text.setFont(font);
    text.setPosition(520, 250);
    text.setFillColor(Color::Black);
    text.setCharacterSize(50);
    text.setString(textFor);



}
string Words:: getWord()
{
    return word;
}
string trim(const string& str) {
    size_t start = 0;
    size_t end = str.length() - 1;

    
    while (start <= end && (str[start] == ' ' || str[start] == '\r' || str[start] == '\n' || str[start] == '\t')) {
        start++;
    }
    
    while (end >= start && (str[end] == ' ' || str[end] == '\r' || str[end] == '\n' || str[end] == '\t')) {
        end--;
    }
    return str.substr(start, end - start + 1);
}


void Words::chooseAnimal()
{
    ifstream file("Assets/Animals.txt");
    srand(static_cast<unsigned>(std::time(0)));
    int randomLine = std::rand() % 50;
  //  textFor = "Guess the Word";
    string selectedWord;
    for (int i = 0; i <= randomLine; ++i) {
        getline(file, selectedWord);
    }
    cout << selectedWord << endl;
    file.close();
    word = trim(selectedWord);

    int length = word.length();

    guessedWord = new char[length + 1];
    for (int i = 0; i < length; i++)
    {
        guessedWord[i] = '_';
    }
    guessedWord[length] = '\0';



}
void Words::choosecity()
{
    ifstream file("Assets/city.txt");
    std::srand(static_cast<unsigned>(std::time(0)));
    int randomLine = std::rand() % 50;
    // textFor = "Guess the Word";
    string selectedWord;
    for (int i = 0; i <= randomLine; ++i) {
        getline(file, selectedWord);
    }
    cout << selectedWord << endl;
    file.close();
    word = trim(selectedWord);

    int length = word.length();
    cout << "Length " << length << endl;
    int count = 0;

    for (int i = 0; i < length; i++)
    {
        if (word[i] != ' ' || word[i] != '\0')
            count++;
    }
    cout << "Original Length" << count << endl;
    guessedWord = new char[count + 1];
    
    for (int i = 0; i < count; i++)
    {
        guessedWord[i] = '_';
    }
    guessedWord[count] = '\0';



}
void Words::chooseFruits()
{
    ifstream file("Assets/Fruits.txt");
    std::srand(static_cast<unsigned>(std::time(0)));
    int randomLine = std::rand() % 50;
    textFor = "Guess the Word";
    string selectedWord;
    for (int i = 0; i <= randomLine; ++i) {
        getline(file, selectedWord);
    }
    cout << selectedWord << endl;
    file.close();
    word = trim(selectedWord);

    int length = word.length();

    guessedWord = new char[length + 1];
    for (int i = 0; i < length; i++)
    {
        guessedWord[i] = '_';
    }
    guessedWord[length] = '\0';



}