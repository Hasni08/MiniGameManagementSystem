#pragma once
#include<SFML/Graphics.hpp>
#include<SFML/Window.hpp>
#include<iostream>
#include"Menu.h"
#include"GameOver.h"
#include"SnakeGameEngine.h"
#include<string.h>
#include"HighScores.h"
#include"TopGame.h"
#include"Pause.h"
class SnakeGame:public TopGame
{
	Pause pause;
	SnakeHighScores highscores;
	//string currentWindow;
	Menu menu;
	GameOver gameOver;
	SnakeGameEngine gameEngine;
public:
	SnakeGame();
	void run(RenderWindow &window, string &currentWidow);
	int getScores();
};

