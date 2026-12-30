
#include <iostream>
#include "Player.h"
#include "Monster.h"
#include <vector> //container, 가변 배열


//name mangling
//Add_1, Add_2
//overload, 재정의
void Add(int A, int B)
{
	std::cout << A + B << std::endl;
}

void Add(float A, float B)
{
	std::cout << A + B << std::endl;
}


class ASlime : public AMonster
{
public:
	virtual void Move() override
	{
		std::cout << "슬라임이 미끄러져서";
		ACharacter::Move();
	}
};

class ABoar : public AMonster
{
public:
	virtual void Move() override
	{
		std::cout << "멧돼지가 달려서";
		ACharacter::Move();
	}
};

class AGoblin : public AMonster
{
public:
	virtual void Move() override
	{
		std::cout << "고블린이 걸어서";
		ACharacter::Move();
	}
};

//실행 될때 마다.
//총 몬스터 숫자는 10마리고 비율은 임의로 바뀌어 생성되게 해주세요.

int main()
{
	srand(time(NULL));

	int totalCount = 10;

	std::vector<ACharacter*> Characters;

	//Characters.push_back(new APlayer());
	for (int i = 0; i < totalCount; ++i)
	{
		int rndNum = ((rand() % 100)+1 / 100);
		if (rndNum > 50 )
		{
			Characters.push_back(new ASlime());
		}
		else if (rndNum >=20)
		{
			Characters.push_back(new AGoblin());
		}
		else
		{
			Characters.push_back(new ABoar());
		}	
	}
	for (int i = 0; i < Characters.size(); ++i)
	{
		Characters[i]->Move();
		delete Characters[i];
		Characters[i] = nullptr;
	}
	Characters.clear();
	return 0;
}
//APlayer* Player;
//AMonster* Monsters;
//
//Player = new APlayer;
//Monsters = new AMonster[3];
//int MonsterCount = 3;
//
//Player->Move();
//
//for (int i = 0; i < MonsterCount; i++)
//{
//	Monsters[i].Move();
//}
//
//delete Player;
//Player = nullptr;
//delete[] Monsters;
//Monsters = nullptr;