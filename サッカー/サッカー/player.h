#pragma once
#include"objBase.h"

class CPlayer : public Base
{
public:
	CPlayer();

	int Action(list<unique_ptr<Base>>&);

	int player;

	void Draw();
};