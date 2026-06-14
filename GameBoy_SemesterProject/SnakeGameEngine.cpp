#include "SnakeGameEngine.h"
#include<SFML/Network.hpp>
SnakeGameEngine::SnakeGameEngine()
{
	
	font.loadFromFile("SnakeAssets/font.ttf");
	text.setFont(font);
	text.setCharacterSize(20);
	text.setPosition(10, 750);
	text.setFillColor(Color::White);
	Buffer.loadFromFile("SnakeAssets/Munch.wav");
	sound.setBuffer(Buffer);
	scores = 0;
	bonusFoodTimer = 0;
	delayTime = 0.1;
	timer = 0;
	rows = 30;
	cols = 40;
	pixels = 25;
	height = cols * pixels;
	width = rows * pixels;
	backGroundtexture.loadFromFile("SnakeAssets/Empty.png");
	backGroundSprite.setTexture(backGroundtexture);
	backGroundSprite.setScale(pixels / 128.0, pixels / 128.0);
}
void SnakeGameEngine::  update(RenderWindow& window, string &currentGameState)
{ 
	if (scores >= 250)
	{
		delayTime = 0.05;

	}
	if (Keyboard::isKeyPressed(Keyboard::P))
	{
		currentGameState = "Pause";
	}

	float time = clock.getElapsedTime().asSeconds();
	clock.restart();
	timer += time;
	bonusFoodTimer += time;
	if (Keyboard::isKeyPressed(Keyboard::W))
	{ if(snake.getDir()!=0)
		snake.setDir(3);
	}
	if (Keyboard::isKeyPressed(Keyboard::S))
	{   if(snake.getDir()!=3)
		snake.setDir(0);
	}
	if (Keyboard::isKeyPressed(Keyboard::D))
	{   if(snake.getDir()!=1)
		snake.setDir(2);
	}
	if (Keyboard::isKeyPressed(Keyboard::A))
	{   if(snake.getDir()!=2)
		snake.setDir(1);
	}

	if (timer > delayTime)
	{
		timer = 0;
		snake.move();
	}
	//Bonus Food Update;
	if (bonusFoodTimer > bonusFood.getTimeAfterAppear())
	{  
		if (!bonusFood.isAppeared())
		{
			bonusFood.update();
			bonusFood.setAppeared(true);
		}
	}
	//Bonus Food disappear
	if (bonusFoodTimer > (bonusFood.getTimeAfterAppear() + bonusFood.getTimeForAppearing()))
	{
		bonusFood.disappear();
		bonusFood.setAppeared(false);
		bonusFoodTimer = 0;
	}
	//Collision Bonus Food  check with snake
	if (snake.checkFoodCollison(bonusFood.getX(), bonusFood.getY()))
	{
		Buffer.loadFromFile("SnakeAssets/Munch.wav");
		sound.setBuffer(Buffer);
		sound.play();
		scores += 50;
		bonusFood.disappear();
		bonusFood.setAppeared(false);
		bonusFoodTimer = 0;
		snake.increaseNumCount();
	}
	//check Basic food collision
	if (snake.checkFoodCollison(food.getX(), food.getY()))
	{
		Buffer.loadFromFile("SnakeAssets/Munch.wav");
		sound.setBuffer(Buffer);
		sound.play();
		scores += 5;
		food.update();
		snake.increaseNumCount();
	}
	if (snake.checkCollisionWithBody())
	{ 
		Buffer.loadFromFile("SnakeAssets/Lose.wav");
		sound.setBuffer(Buffer);
		sound.play();
		currentGameState = "GameOver";
		Snake s;
		snake = s;
		
	}
	draw(window);
}
void SnakeGameEngine::draw(RenderWindow& window)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			backGroundSprite.setPosition(pixels * j, pixels * i);
			window.draw(backGroundSprite);
		}
	}
	Text text2;
	text2.setString("Difficulty Increased");
	text2.setFillColor(Color::Red);
	text2.setFont(font);
	text2.setCharacterSize(20);
	if (scores >= 250)
	{
		text2.setPosition(700, 750);
		window.draw(text2);
	}
    text.setString("Score: " + to_string(scores));
	bonusFood.draw(window);
	food.draw(window);
	snake.draw(window);
	window.draw(text);
}


void SnakeGameEngine::operator=(SnakeGameEngine& e)
{
	Snake s;
	snake = s;
	Food f;
	food = f;
	BonusFood ff;
	bonusFood = ff;
	font.loadFromFile("SnakeAssets/font.ttf");
	text.setFont(font);
	text.setCharacterSize(20);
	text.setPosition(10, 750);
	text.setFillColor(Color::White);
	Buffer.loadFromFile("SnakeAssets/Munch.wav");
	sound.setBuffer(Buffer);
	scores = 0;
	bonusFoodTimer = 0;
	delayTime = 0.1;
	timer = 0;
	rows = 30;
	cols = 40;
	pixels = 25;
	height = cols * pixels;
	width = rows * pixels;
	backGroundtexture.loadFromFile("SnakeAssets/Empty.png");
	backGroundSprite.setTexture(backGroundtexture);
	backGroundSprite.setScale(pixels / 128.0, pixels / 128.0);



}
int SnakeGameEngine::getScores()
{
	return scores;
}