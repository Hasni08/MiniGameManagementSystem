#pragma once
#include <SFML/Graphics.hpp>
#include<iostream>
#include<SFML/Audio.hpp>
using namespace std;
#include<string>
using namespace sf;
#include <SFML/Graphics/Sprite.hpp>
#include"TOP_MENU.h"
class WordleMenu:public TopMenu
{
public:
	WordleMenu();
	void draw(RenderWindow& window);
};

