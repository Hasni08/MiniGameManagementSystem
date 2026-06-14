#pragma once

#include <SFML/Graphics.hpp>
#include<iostream>
#include<SFML/Audio.hpp>
using namespace std;
#include<string>
using namespace sf;
#include <SFML/Graphics/Sprite.hpp>
#include"WordleEngine.h"
#include"HighScores_Wordle.h"
#include"Menu_Wordle.h"
#include"Worldle_GameOver.h"
#include"TopGame.h"
class WordleGame:public TopGame
{
   
    WordleMenu menu;
    Wordle_GameOver gameOver;
    WordleEngine gameEngine;
    WordleHighScores highScores;
public:
    WordleGame();
    void run(RenderWindow &window,string &curerentWidow);
    void processEvents(Event &event);
    int getScores();








};

