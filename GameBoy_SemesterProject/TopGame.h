#pragma once
#ifndef TOP_GAME_H
#define TOP_GAME_H
#include<string>
#include"SFML/Graphics.hpp"
#include<SFML/Audio.hpp>
using namespace std;
using namespace sf;
class TopGame
{
protected:
	SoundBuffer buffer;
	Sound sound;
	int scores;
	string currentWindow;
public:
	TopGame()
	{
		buffer.loadFromFile("Assets/Theme.wav");
		sound.setBuffer(buffer);
		sound.play();
	}
	virtual void run(RenderWindow& window, string &currentwidow)=0;
	virtual int getScores() = 0;
	virtual void processEvents(Event& event)
	{
	}
};



#endif // !TOP_GAMe_H
