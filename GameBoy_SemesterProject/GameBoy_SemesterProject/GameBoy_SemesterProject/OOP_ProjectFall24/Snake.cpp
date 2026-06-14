#include "Snake.h"
#include<SFML/Graphics.hpp>
#include<SFML/Window.hpp>
#include<iostream>
const float pixels = 25;
const int rows = 30;
const int columns = 40;
using namespace std;
using namespace sf;
Snake::Snake()
{
	for (int i = 0; i < 100; i++)
	{
		snake[i].x = 0;
		snake[i].y = 0;
	}
	dir = 0;
	numCount = 4;
	for (int i = 0; i <= numCount; i++)
	{
		snake[i].x = numCount - i;
		snake[i].y = 0;
	}
	
	headTexture.loadFromFile("SnakeAssets/Head.png");
	bodyTexture.loadFromFile("SnakeAssets/Body.png");
	headSprite.setTexture(headTexture);
	bodySprite.setTexture(bodyTexture);
	bodySprite.setScale(pixels / 128, pixels / 128);
	headSprite.setScale(pixels / 128, pixels / 128);

}
void Snake::move()
{
	for (int i = numCount; i > 0; i--)
	{
		snake[i].x = snake[i - 1].x;
		snake[i].y = snake[i - 1].y;
	}
	//Movement of snake according to direction
	if (dir == 0)
		snake[0].y += 1;
	else if (dir == 1)
		snake[0].x -= 1;
	else if (dir == 2)
		snake[0].x += 1;
	else if (dir == 3)
		snake[0].y -= 1;

	  
	if (snake[0].x < 0) {
		snake[0].x = columns - 1;
	}
	else if (snake[0].x >= columns) {
		snake[0].x = 0;
	}

	if (snake[0].y < 0) {
		snake[0].y = rows - 1;
	}
	else if (snake[0].y >= rows) {
		snake[0].y = 0;
	}

}
void Snake::draw(RenderWindow &window)
{
	for (int i = 0; i < numCount; i++)
	{
		if (i == 0)
		{
			headSprite.setPosition(snake[i].x * pixels, snake[i].y * pixels);
			window.draw(headSprite);
		}
		else
		{
			bodySprite.setPosition(snake[i].x* pixels,snake[i].y* pixels);
			window.draw(bodySprite);
		}

	}


}
void Snake::setDir(int dir)
{
	this->dir = dir;
}
int Snake::getDir()
{
	return dir;
}
bool Snake::checkFoodCollison(int x, int y)
{
	return(snake[0].x == x && snake[0].y == y);
}
void Snake::increaseNumCount()
{
	numCount++;
}
bool Snake::checkCollisionWithBody()
{
	for (int i = 1; i < numCount; i++)
	{
		if (snake[0].x == snake[i].x && snake[0].y == snake[i].y)
		{   
			{
		       
			}
			return true;
		}
	}
	 
		return false;

}
void Snake::operator=(Snake& s)
{
	for (int i = 0; i < 100; i++)
	{
		snake[i].x = 0;
		snake[i].y = 0;
	}
	dir = 0;
	numCount = 4;
	for (int i = 0; i <= numCount; i++)
	{
		snake[i].x = numCount - i;
		snake[i].y = 0;
	}

	headTexture.loadFromFile("SnakeAssets/Head.png");
	bodyTexture.loadFromFile("SnakeAssets/Body.png");
	headSprite.setTexture(headTexture);
	bodySprite.setTexture(bodyTexture);
	bodySprite.setScale(pixels / 128, pixels / 128);
	headSprite.setScale(pixels / 128, pixels / 128);



}