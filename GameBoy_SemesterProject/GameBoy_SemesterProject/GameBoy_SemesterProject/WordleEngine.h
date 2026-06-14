#pragma once
#include <SFML/Graphics.hpp>
#include<iostream>
#include<SFML/Audio.hpp>
using namespace std;
#include<string>
#include"Word.h"
class WordleEngine
{
    SoundBuffer buffer;
    Sound sound;
    Sprite backGround;
    Texture backGroundt;
    Sprite KeyBoard;
    Texture KeyboardT;
    Word_Wordle words;
    string result;
    int scores;
public:
    WordleEngine();
    void update(string &currentWindow, Event &event);
    void draw(RenderWindow& window);
    string getResult();
    void operator=(WordleEngine &e);
    int getScores();
    string getWord();

};

