#include "Hangman.h"
#include<SFML/Audio.hpp>

Hangman::Hangman()
{
	maxTries = 7;
	for (int i = 0; i <8; i++)
	{
		hangmantexture[i].loadFromFile("Assets/" + to_string(i) + ".jpg");
	}
	numTries = 0;
}
void Hangman::draw(RenderWindow &window)
{
	hangManSprite.setTexture(hangmantexture[numTries]);
	hangManSprite.setScale(600.0 / 1280, 600 / 720.0);
	window.draw(hangManSprite);
}
void Hangman::changeSprite()
{
	
	
	 numTries++;
	cout << numTries << endl;
	

}
int Hangman::getNumTries()
{
	return numTries;
}
void Hangman::operator=(Hangman& h)
{

	maxTries = 7;
	for (int i = 0; i < 8; i++)
	{
		hangmantexture[i].loadFromFile("Assets/" + to_string(i) + ".jpg");
	}
	numTries = 0;



}