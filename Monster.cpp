#include <iostream>
#include "Monster.h"

using namespace std;
void AMonster::Move()
{
	//오버라이딩(재정의) - 부모로부터 물려받은 함수를 다르게 사용하기 위한 덮어쓰기
	//근거리 공격, 원거리 공격 같은 공격이지만, 두 캐릭터가 실행하는 내용이 다르다.
	cout << "몬스터가";

	ACharacter::Move();
	//__super::Move();//__super - 자기보다 높은 클래스의 함수를 실행
}

