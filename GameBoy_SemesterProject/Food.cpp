const int rows = 20;
const int columns = 30;
const float pixels = 25;
#include "Food.h"
#include<time.h>
Food::Food()
{
	srand(time(0));
	apple.x = rand() % columns;
    apple.y = rand() % rows;
	appleTexture.loadFromFile("SnakeAssets/Food.png");
	appleSprite.setTexture(appleTexture);
	appleSprite.setScale(pixels / 128.0, pixels / 128.0);
	
}
Food::Food(bool b)
{
	appleTexture.loadFromFile("SnakeAssets/Apple.png");
	appleSprite.setTexture(appleTexture);
	appleSprite.setScale(25 / 40.0, 25/ 40.0);
}
void Food::draw(RenderWindow& window)
{
	appleSprite.setPosition(apple.x * pixels, apple.y * pixels);
	window.draw(appleSprite);
}
int Food::getX()
{
	return apple.x;
}
int Food::getY()
{
	return apple.y;
}
void Food::setX(int X)
{
	apple.x = X;
}
void Food::setY(int Y)
{
	apple.y = Y;
}
void Food::update()
{
	apple.x = rand() % columns;
	apple.y = rand() % rows;
}
void Food::operator=(Food& f)
{

	srand(time(0));
	apple.x = rand() % columns;
	apple.y = rand() % rows;
	appleTexture.loadFromFile("SnakeAssets/Food.png");
	appleSprite.setTexture(appleTexture);
	appleSprite.setScale(pixels / 128.0, pixels / 128.0);



}