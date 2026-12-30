#include <iostream>
#include "Player.h"
#include "Monster.h"
#include <vector>

class ASlime : public AMonster
{
public:
	virtual void Move() override
	{
		std::cout << "슬라임이";
		ACharacter::Move();
	}
};

class ABoar : public AMonster
{
public:
	virtual void Move() override
	{
		std::cout << "맷돼지가";
		ACharacter::Move();
	}
};

class AGoblin : public AMonster
{
public:
	virtual void Move() override
	{
		std::cout << "고블린이";
		ACharacter::Move();
	}
};

int main()
{
	srand((unsigned int)time(nullptr));

	std::cout << "몬스터의 수를 입력 : " << '\n';
	int TotalMonsterCount;
	std::cin >> TotalMonsterCount;

	int SlimePercent = 20;
	int BoarPercent = 20;
	int GoblinPercent = 60;

	int SlimeMinRange = 0;
	int SlimeMaxRange = SlimePercent;

	int BoarMinRange = SlimeMaxRange;
	int BoarMaxRange = SlimeMaxRange + BoarPercent;

	int GoblinMinRange = BoarMaxRange;
	int GoblinMaxRange = 100;

	std::vector<ACharacter*> Characters;

	Characters.push_back(new APlayer());

	for (int i = 0; i < TotalMonsterCount; i++)
	{
		int RandomMonsterNumber = rand() % 101;

		if (RandomMonsterNumber >= SlimeMinRange && RandomMonsterNumber <= SlimeMaxRange)
		{
			Characters.push_back(new ASlime());
		}
		else if (RandomMonsterNumber > BoarMinRange && RandomMonsterNumber <= BoarMaxRange)
		{
			Characters.push_back(new ABoar());
		}
		else if (RandomMonsterNumber > GoblinMinRange && RandomMonsterNumber <= GoblinMaxRange)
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
