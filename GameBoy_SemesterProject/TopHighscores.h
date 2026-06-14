#pragma once
#ifndef TOP_HIGHSCORES_H
#define TOP_HIGHSCORES_H
#include"SFML/Graphics.hpp"
using namespace sf;
#include"Node.h"
class TopHighScores
{
	protected:
		Sprite backGround;
		Texture backGroundt;
		Node node[3];
public:
	virtual void Save(int Scores, string name) = 0;
	virtual void Sort() = 0;
	virtual void retrieve() = 0;
	virtual  void draw(RenderWindow& window) = 0;
};






#endif // !TOP_HIGHSCORES_H
