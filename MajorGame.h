#pragma once
#include<SFML/Graphics.hpp>
#include<SFML/Window.hpp>
#include<iostream>
#include<string.h>
using namespace std;
class MajorGame
{
protected:

	int scores;
	string name;
public:
	virtual void update() = 0;
	virtual void draw() = 0;
};

