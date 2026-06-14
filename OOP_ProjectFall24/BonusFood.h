#pragma once
#include"Food.h"
class BonusFood :public Food
{   
	bool appeared;
	float timeForAppearing;//For how much time it should appear
	float timeAfterAppear;//After how much time it should appear
public:
	BonusFood();
	virtual void update();
	float getTimeForAppearing();
	float getTimeAfterAppear();
	void disappear();
	bool isAppeared();
	void setAppeared(bool b);
	void operator=(BonusFood& b);
};

