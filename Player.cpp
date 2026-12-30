#include <iostream>
#include "Player.h"
using namespace std;
void APlayer :: Move()
{
	//오버라이딩(재정의) - 부모로부터 물려받은 함수를 다르게 사용하기 위한 덮어쓰기
	//근거리 공격, 원거리 공격 같은 공격이지만, 두 캐릭터가 실행하는 내용이 다르다.
	cout << "플레이어가";

	ACharacter::Move();
}
