#pragma once
#include "Vector2D.h"
class ACharacter
{
public:
	FVector2D Location;

	char shape;

	int AttackPower;
	int HP;
	int DefensePower;

	virtual void Move();
	void Attack();
	void Battle();
	void Defense();
};

