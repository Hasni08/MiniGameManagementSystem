#include "Instructions.h"
#include<iostream>
using namespace std;
Instructions::Instructions()
{
	currentPage = 0;
	instructionsTexture[0].loadFromFile("GameBoyAssets/instruction_1.png");
	instructionsTexture[1].loadFromFile("GameBoyAssets/instruction_2.jpg");
	instructionsTexture[2].loadFromFile("GameBoyAssets/instruction_3.jpg");
	instructionsSprite.setTexture(instructionsTexture[currentPage]);
	instructionsSprite.setScale(1, 1.1);
	
}
void Instructions::draw(RenderWindow& window)
{
	instructionsSprite.setTexture(instructionsTexture[currentPage]);
	if(currentPage==0)
		instructionsSprite.setScale(1, 1.1);
	if (currentPage == 1)
		instructionsSprite.setPosition(-10, -100);
	else
		instructionsSprite.setPosition(0, 0);
	window.draw(instructionsSprite);
}
void Instructions::operator++()
{
	cout << "++";
	if (currentPage < 2)
		currentPage += 1;
}
void Instructions::operator--()
{
	//cout << "--";
	if (currentPage > 0)
		currentPage -= 1;
}
void Instructions::processEvents(Event& event)
{
	if (event.type == Event::KeyPressed) {
		if (event.key.code == Keyboard::P) {
			cout << "Next page\n";
			++(*this);
		}
		else if (event.key.code == Keyboard::O) {
			cout << "Previous page\n";
			--(*this);
		}
	}
}