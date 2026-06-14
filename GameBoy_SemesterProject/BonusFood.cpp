#include "BonusFood.h"
BonusFood::BonusFood():Food(1)
{
	appeared = false;
	timeForAppearing = 10;
	timeAfterAppear = 5;
}

void BonusFood::update()
{
	apple.x = rand() % 20+2 ;
	apple.y = rand() % 15+2 ;
}
float BonusFood::getTimeForAppearing()
{
	return timeForAppearing;
}
float BonusFood::getTimeAfterAppear()
{
	return timeAfterAppear;
}
void BonusFood::disappear()
{
	setX(-1);
	setY(-1);
}
bool BonusFood::isAppeared()
{
	return appeared;
}
void BonusFood::setAppeared(bool b)
{
	appeared = b;
}
void BonusFood::operator=(BonusFood& f)
{

	appleTexture.loadFromFile("SnakeAssets/Apple.png");
	appleSprite.setTexture(appleTexture);
	appleSprite.setScale(25 / 40.0, 25 / 40.0);
	appeared = false;
	timeForAppearing = 10;
	timeAfterAppear = 5;

}