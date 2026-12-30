#pragma once
#include "Vector2D.h"
#include "Character.h"
class APlayer : public ACharacter
{
public:
	virtual void Move() override;
};

