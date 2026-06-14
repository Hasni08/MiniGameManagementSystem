#pragma once
#include<SFML/Graphics.hpp>
#include<iostream>
#include<SFML/Audio.hpp>
using namespace sf;
#include<string>
#include"Menu_GameBoy.h"
#include"SnakeGame.h"
#include"HangmanGame.h"
#include"WordleGame.h"
#include"Instructions.h"
#include"StartPage.h"
#include"TopGame.h"
#include"GameBoy_Achievements.h"
using namespace std;
class GameBoy
{
	SoundBuffer buffer;
	Sound sound;
	playerAchievements playersScore;
	TopGame* games[3];
	bool Games[3];
	NameEnter nameEnter;
	Instructions instructions;
	//WordleGame wordleGame;
	//HangmanGame hangmanGame;
	//SnakeGame snakeGame;
	string currentWindow;
	Menu_GameBoy menu;
public:
	GameBoy();
	void run();
	~GameBoy()
	{
		for (int i = 0; i < 3; i++)
		{
			if (games[i] != nullptr)
				delete games[i];
		}
	}

};

