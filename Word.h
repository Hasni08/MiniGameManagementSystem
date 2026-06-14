#pragma once
#include <iostream>
#include <SFML/Graphics.hpp>
#include <string>
#include <fstream>

using namespace std;
using namespace sf;

class Word_Wordle {
    string selectedWord;
   
    bool guessedAllRight;
    string guessedWords[5]; // Store guesses for each row
    string currentGuess;    // Current row guess
    int currentRow;
    Sprite LogoSprite;
    Texture LogoTexture;
    RectangleShape boxes[25];

public:
    Word_Wordle();
    string getCurrentGuess();
    void handleBackspace();
    void handleInput(char);
    void submitGuess(int &scores);
    void draw(RenderWindow& window);
    bool guessedAll();
    int getRow();
    string getWord();
    void operator=(Word_Wordle& w);
};
