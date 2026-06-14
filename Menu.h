#pragma once
#include<SFML/Graphics.hpp>
#include<SFML/Window.hpp>
#include<iostream>
#include"Coordinates.h"
#include"TOP_MENU.h"
using namespace std;
using namespace sf;
class Menu:public TopMenu
{public:
	
public:
	Menu();
	void draw(RenderWindow& window);

};

