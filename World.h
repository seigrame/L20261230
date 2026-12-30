#pragma once
#include "Player.h"
#include "Monster.h"
class UWorld
{
public:
	APlayer* Player;
	int PlayerCount;
	AMonster* Monster;
	int MonsterCount;
};

