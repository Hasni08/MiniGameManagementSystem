#pragma once
#include"HangmanEngine.h"
#include"HangmanMenu.h"
#include"Hangman_GameOver.h"
#include"HighScores_hangman.h"
#include"TopGame.h"
#include"Selectcategory.h"

class HangmanGame:public TopGame
{
	
	SelectCategory category;
	hangmanHighScores highScores;
	HangmanEngine gameEngine;
	HangmanMenu menu;
	Hangman_GameOver gameOver;
public:
	HangmanGame();
	void run(RenderWindow& window,string &currentWidow);
	void processEvents(Event& event);
	int getScores();
};

