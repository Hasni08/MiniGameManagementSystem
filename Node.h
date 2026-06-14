#pragma once
#ifndef Node_H
#define Node_H
 // !Node_H

#include<string>
#include<iostream>
using namespace std;
struct Node
{
	int score;
	string name;
	Node()
	{
		score = 0;
		name = "";
	}
	void operator=(Node& n)
	{
		this->name = n.name;
		this->score = n.score;
	}
};
#endif
