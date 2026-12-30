#include <iostream>
#include "Player.h"
#include "Monster.h"
#include <vector>

class ASlime : public AMonster
{
public:
	virtual void Move() override
	{
		std::cout << "미끄러져서";
		ACharacter::Move();
	}
};

class ABoar : public AMonster
{
public:
	virtual void Move() override
	{
		std::cout << "달려서";
		ACharacter::Move();
	}
};

class AGoblin : public AMonster
{
public:
	virtual void Move() override
	{
		std::cout << "걸어서";
		ACharacter::Move();
	}
};

//실행 될때 마다.
//총 몬스터 숫자는 10마리고 비율은 임의로 바뀌어 생성되게 해주세요.

int main()
{
	srand((unsigned int)time(nullptr));

	std::vector<ACharacter*> Characters;

	Characters.push_back(new APlayer());

	for (int i = 0; i < 10; i++)
	{
		int MonsterType = rand() % 3;

		if (MonsterType == 0)
		{
			Characters.push_back(new ASlime());
		}
		else if (MonsterType == 1)
		{
			Characters.push_back(new ABoar());
		}
		else
		{
			Characters.push_back(new AGoblin());
		}
	}

	for (int i = 0; i < Characters.size(); i++)
	{
		Characters[i]->Move();
	}

	return 0;
}
